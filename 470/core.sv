// core.sv — Complete RISC-V Pipeline with SIMD Extension
// EE 470 Project — Damion Huang
//
// ARCHITECTURE OVERVIEW
// 
// Five-stage in-order pipeline: Fetch → Decode → Execute → Memory → Writeback
//
// The SIMD extension adds three new things:
//
//   1. VECTOR REGISTER FILE (in decode_and_writeback)
//      Eight 128-bit registers. Decode reads from it when a vector instruction
//      is recognized. Writeback writes to it when a vector result is ready.
//
//   2. SIMD ALU (in execute)
//      Four-lane parallel ALU. When execute sees is_vector=1, it routes the
//      128-bit operands through the SIMD ALU instead of the scalar ALU.
//
//   3. VECTOR OPCODE (custom-0 = 7'b0001011)
//      funct3 selects the operation:
//        000 = VADD   (add lane by lane)
//        001 = VSUB   (subtract lane by lane)
//        010 = VMUL   (multiply lane by lane, keep lower 32 bits)
//        011 = VLOAD  (load 4 words from memory — stub, Week 6)
//
// INSTRUCTION ENCODING
// 
// Follows standard RISC-V R-type layout:
//   [31:25] funct7=0  [24:20] rs2  [19:15] rs1
//   [14:12] funct3    [11:7]  rd   [6:0]   opcode=0001011
//
// Vector registers are indexed by the bottom 3 bits of rs1/rs2/rd (0-7).

`ifndef __lab6_sv
`define __lab6_sv

/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off EOFNEWLINE */
/* verilator lint_off UNOPTFLAT */

`include "riscv.sv"
`include "vec_regfile.sv"
`include "simd_alu.sv"

// ── Vector opcode constants 
`define VEC_OPCODE 7'b0001011
`define VEC_VADD   3'b000
`define VEC_VSUB   3'b001
`define VEC_VMUL   3'b010
`define VEC_VLOAD  3'b011

// PIPELINE REGISTER STRUCTS
// Each struct carries everything one stage knows about an instruction forward
// to the next stage. Think of each struct as a snapshot of an instruction at
// one point in its journey through the pipeline.
// 

typedef struct packed {
    bool valid;
    riscv::word pc;
} fetch_set_pc_call_t;

typedef struct packed {
    bool _unused_;
} fetch_set_pc_return_t;

typedef struct packed {
    bool advance;  // should this stage move forward this cycle?
    bool flush;    // should this stage discard its current instruction?
} stage_signal_t;

typedef struct packed {
    bool valid;
    riscv::instr32 instruction;
    riscv::word pc;
} fetched_instruction_t;

// ── What decode knows about an instruction ────────────────────────────────────
// Scalar fields (unchanged from EE 469) plus new vector fields.
typedef struct packed {
    bool          valid;
    riscv::tag    rs1;
    riscv::tag    rs2;
    riscv::word   rd1;        // value read from scalar rs1
    riscv::word   rd2;        // value read from scalar rs2
    riscv::word   imm;
    riscv::tag    wbs;
    bool          wbv;
    riscv::funct3 f3;
    riscv::funct7 f7;
    riscv::opcode_q     op_q;
    riscv::instr_format format;
    riscv::instr32      instruction;
    riscv::word         pc;
    // ── Vector fields (new) ──────────────────────────────────────────────────
    bool          is_vector;  // 1 = route to SIMD ALU, not scalar ALU
    logic [1:0]   vec_op;     // 00=VADD 01=VSUB 10=VMUL 11=VLOAD
    logic [2:0]   vrs1;       // vector source register 1 index (0-7)
    logic [2:0]   vrs2;       // vector source register 2 index (0-7)
    logic [2:0]   vrd;        // vector destination register index (0-7)
    logic [127:0] vrd1;       // 128-bit value read from vector register vrs1
    logic [127:0] vrd2;       // 128-bit value read from vector register vrs2
} decoded_instruction_t;

// ── What writeback needs to write a result back ───────────────────────────────
// For scalar: wbs (5-bit index), wbd (32-bit data)
// For vector: vec_wbs (3-bit index), vec_wbd (128-bit data)
typedef struct packed {
    bool       valid;
    bool       wbv;           // scalar writeback enable
    riscv::tag wbs;           // scalar destination register
    riscv::word wbd;          // scalar result
    // ── Vector writeback fields (new) ────────────────────────────────────────
    bool          is_vector;  // 1 = write to vector file not scalar file
    logic [2:0]   vec_wbs;   // vector destination register (0-7)
    logic [127:0] vec_wbd;   // 128-bit vector result
} writeback_instruction_t;

typedef struct packed {
    bool        valid;
    riscv::word rd;
    riscv::tag  rs;
} reg_file_bypass_t;


// 
// FETCH
// Reads the next instruction from instruction memory using the current PC.
// On every cycle where advance is high and memory is ready, it sends a read
// request and latches the returned instruction + PC into its output registers.
// If a branch mispredict is signaled, it flushes its stream and redirects to
// the correct PC.
// 
module fetch(
    input  logic       clk
    ,input logic       reset
    ,input logic       [`word_address_size-1:0] reset_pc
    ,input stage_signal_t       fetch_signal_in
    ,input  fetch_set_pc_call_t   fetch_set_pc_call_in
    ,output fetch_set_pc_return_t fetch_set_pc_return_out
    ,output memory_io_req           inst_mem_req
    ,input  memory_io_rsp           inst_mem_rsp
    ,output fetched_instruction_t   fetched_instruction_out
    );

import riscv::*;

word fetch_pc;
bool clear_fetch_stream;
word clear_to_this_pc;
word issued_fetch_pc;
bool issued;
instr32 latched_instruction_read;
bool latched_instruction_valid;
word latched_instruction_pc;

always @(*) begin
    word memory_read;
    memory_read = '0;
    inst_mem_req              = memory_io_no_req;
    inst_mem_req.addr         = fetch_pc;
    inst_mem_req.do_read[3:0] = 4'b1111;
    inst_mem_req.valid        = inst_mem_rsp.ready && fetch_signal_in.advance;
    inst_mem_req.user_tag     = 8'b0;
    fetched_instruction_out.valid       = latched_instruction_valid;
    fetched_instruction_out.instruction = latched_instruction_read;
    fetched_instruction_out.pc          = latched_instruction_pc;
    if (inst_mem_rsp.valid && fetch_signal_in.advance) begin
        if (clear_fetch_stream && inst_mem_rsp.addr != clear_to_this_pc) begin
            // discard — this response is for an address we redirected away from
        end else begin
            memory_read                         = shuffle_store_data(inst_mem_rsp.data,
                                                                     inst_mem_rsp.addr);
            fetched_instruction_out.valid       = 1'b1;
            fetched_instruction_out.instruction = memory_read[31:0];
            fetched_instruction_out.pc          = inst_mem_rsp.addr;
        end
    end
    fetch_set_pc_return_out = '{default:'0};
end

always_ff @(posedge clk) begin
    if (reset) begin
        fetch_pc                  <= reset_pc;
        latched_instruction_valid <= 1'b0;
        clear_fetch_stream        <= 1'b0;
        clear_to_this_pc          <= '0;
        issued                    <= 1'b0;
    end else begin
        if (inst_mem_rsp.valid) begin
            issued <= 1'b0;
            if (clear_fetch_stream && inst_mem_rsp.addr != clear_to_this_pc) begin
                // drop — stale response
            end else begin
                clear_fetch_stream <= 1'b0;
                if (fetch_signal_in.advance) begin
                    word memory_read;
                    memory_read               = shuffle_store_data(inst_mem_rsp.data,
                                                                   inst_mem_rsp.addr);
                    latched_instruction_pc    <= inst_mem_rsp.addr;
                    latched_instruction_read  <= memory_read[31:0];
                    latched_instruction_valid <= 1'b1;
                end
            end
        end
        if (inst_mem_req.valid)
            fetch_pc <= fetch_pc + 4;
        if (fetch_set_pc_call_in.valid) begin
            fetch_pc                  <= fetch_set_pc_call_in.pc;
            latched_instruction_valid <= 1'b0;
            clear_fetch_stream        <= 1'b1;
            clear_to_this_pc          <= fetch_set_pc_call_in.pc;
        end else if (!fetch_signal_in.advance) begin
            fetch_pc           <= latched_instruction_pc + 4;
            clear_fetch_stream <= 1'b1;
            clear_to_this_pc   <= latched_instruction_pc + 4;
        end
    end
end
endmodule


// DECODE + WRITEBACK
//
// This module does two jobs in one because the register file is shared:
//
// DECODE PATH (forward):
//   Reads the instruction fields from the fetched instruction, reads register
//   values from the scalar register file (and now the vector register file),
//   and packages everything into a decoded_instruction_t struct.
//
// WRITEBACK PATH (backward):
//   At the end of each cycle, checks if a completed instruction wants to write
//   its result back. If scalar, writes to the scalar register file.
//   If vector, writes to the vector register file via the vec_rf instance.
//
// VECTOR DECODE DETAIL:
//   When the opcode matches VEC_OPCODE (custom-0):
//     - Sets is_vector = 1 so execute knows to use the SIMD ALU
//     - Extracts vrs1, vrs2, vrd from the instruction's rs1/rs2/rd fields
//       (bottom 3 bits, since we have 8 vector registers 0-7)
//     - Drives the vector register file read ports with vrs1 and vrs2
//     - Latches the 128-bit register values vrd1, vrd2 into the pipeline reg
// 
module decode_and_writeback (
    input  logic       clk
    ,input logic       reset
    ,input stage_signal_t   decode_signal_in
    ,input stage_signal_t   execute_signal_in
    ,input stage_signal_t   writeback_signal_in
    ,output reg_file_bypass_t reg_file_bypass_out
    ,input  fetched_instruction_t  fetched_instruction_in
    ,output decoded_instruction_t  decoded_instruction_out
    ,input  writeback_instruction_t writeback_instruction_in
    // test init port — wired to vec_regfile
    ,input  logic [2:0]   vec_test_init_idx
    ,input  logic [127:0] vec_test_init_data
    ,input  logic         vec_test_init_en
    );

import riscv::*;

// ── Scalar register file ──────────────────────────────────────────────────────
word reg_file[0:31];
word reg_file_bypass_rd;
tag  reg_file_bypass_rs;
bool reg_file_bypass_valid;

always_comb begin
    reg_file_bypass_out.valid = reg_file_bypass_valid;
    reg_file_bypass_out.rd    = reg_file_bypass_rd;
    reg_file_bypass_out.rs    = reg_file_bypass_rs;
end

initial begin
    for (int i = 0; i < 32; i++)
        reg_file[i] = `word_size'd0;
end

// ── Vector register file ──────────────────────────────────────────────────────
// The read ports are driven by the bottom 3 bits of the instruction's rs1/rs2
// fields. The write port is driven by the writeback path.
logic [2:0]   vec_rs1_idx, vec_rs2_idx;
logic [127:0] vec_rd1_data, vec_rd2_data;
logic [2:0]   vec_wbs;
logic [127:0] vec_wbd;
logic         vec_wbv;

vec_regfile vec_rf (
    .clk   (clk),
    .reset (reset),
    .rs1   (vec_rs1_idx),  .rd1(vec_rd1_data),
    .rs2   (vec_rs2_idx),  .rd2(vec_rd2_data),
    .wbs   (vec_wbs),
    .wbd   (vec_wbd),
    .wbv   (vec_wbv),
    // test initialization
    .test_init_idx (vec_test_init_idx),
    .test_init_data(vec_test_init_data),
    .test_init_en  (vec_test_init_en)
);

// Drive read ports from instruction bits
// rs1 = instruction[19:15], we use [17:15] (bottom 3 bits)
assign vec_rs1_idx = fetched_instruction_in.instruction[17:15];
assign vec_rs2_idx = fetched_instruction_in.instruction[22:20];

// Drive write port from writeback bus
assign vec_wbs = writeback_instruction_in.vec_wbs;
assign vec_wbd = writeback_instruction_in.vec_wbd;
assign vec_wbv = writeback_signal_in.advance
              && writeback_instruction_in.valid
              && writeback_instruction_in.is_vector;

// Is the current instruction a vector instruction?
wire is_vec = (fetched_instruction_in.instruction[6:0] == `VEC_OPCODE)
           && fetched_instruction_in.valid;

always_ff @(posedge clk) begin
    tag          rs1, rs2;
    opcode_q     op_q;
    instr_format format;

    rs1    = decode_rs1(fetched_instruction_in.instruction);
    rs2    = decode_rs2(fetched_instruction_in.instruction);
    op_q   = decode_opcode_q(fetched_instruction_in.instruction);
    format = decode_format(op_q);

    if (reset)
        reg_file_bypass_valid <= 1'b0;

    if (reset || decode_signal_in.flush) begin
        decoded_instruction_out       <= {($bits(decoded_instruction_t)){1'b0}};
        decoded_instruction_out.valid <= 1'b0;
    end else if (decode_signal_in.advance && fetched_instruction_in.valid) begin

        // ── Scalar decode ─────────────────────────────────────────────────────
        decoded_instruction_out.valid       <= 1'b1;
        decoded_instruction_out.rs1         <= rs1;
        decoded_instruction_out.rs2         <= rs2;
        decoded_instruction_out.wbs         <= decode_rd(fetched_instruction_in.instruction);
        decoded_instruction_out.f3          <= decode_funct3(fetched_instruction_in.instruction);
        decoded_instruction_out.op_q        <= op_q;
        decoded_instruction_out.format      <= format;
        decoded_instruction_out.imm         <= decode_imm(fetched_instruction_in.instruction,
                                                          format);
        decoded_instruction_out.wbv         <= decode_writeback(op_q);
        decoded_instruction_out.f7          <= decode_funct7(fetched_instruction_in.instruction,
                                                             format);
        decoded_instruction_out.pc          <= fetched_instruction_in.pc;
        decoded_instruction_out.instruction <= fetched_instruction_in.instruction;
        decoded_instruction_out.rd1         <= reg_file[rs1];
        decoded_instruction_out.rd2         <= reg_file[rs2];

        // ── Vector decode ─────────────────────────────────────────────────────
        // If opcode = custom-0: set is_vector, extract vector fields, latch
        // the 128-bit register values from the vector register file.
        // If not a vector instruction: zero all vector fields.
        if (is_vec) begin
            decoded_instruction_out.is_vector <= 1'b1;
            // funct3 bits [1:0] become vec_op (we ignore bit 2 for now)
            decoded_instruction_out.vec_op    <= fetched_instruction_in.instruction[13:12];
            decoded_instruction_out.vrs1      <= fetched_instruction_in.instruction[17:15];
            decoded_instruction_out.vrs2      <= fetched_instruction_in.instruction[22:20];
            decoded_instruction_out.vrd       <= fetched_instruction_in.instruction[9:7];
            // vec_rd1_data and vec_rd2_data are the combinational outputs of
            // the vector register file, driven by vec_rs1_idx / vec_rs2_idx
            decoded_instruction_out.vrd1      <= vec_rd1_data;
            decoded_instruction_out.vrd2      <= vec_rd2_data;
        end else begin
            decoded_instruction_out.is_vector <= 1'b0;
            decoded_instruction_out.vec_op    <= 2'b0;
            decoded_instruction_out.vrs1      <= 3'b0;
            decoded_instruction_out.vrs2      <= 3'b0;
            decoded_instruction_out.vrd       <= 3'b0;
            decoded_instruction_out.vrd1      <= 128'b0;
            decoded_instruction_out.vrd2      <= 128'b0;
        end

    end else begin
        decoded_instruction_out       <= {($bits(decoded_instruction_t)){1'b0}};
        decoded_instruction_out.valid <= 1'b0;
    end

    // ── Scalar writeback ──────────────────────────────────────────────────────
    // Only write to the scalar file if this is NOT a vector instruction.
    if (!reset
        && writeback_signal_in.advance
        && writeback_instruction_in.valid
        && writeback_instruction_in.wbv
        && !writeback_instruction_in.is_vector) begin
        reg_file[writeback_instruction_in.wbs] <= writeback_instruction_in.wbd;
        reg_file_bypass_rs    <= writeback_instruction_in.wbs;
        reg_file_bypass_rd    <= writeback_instruction_in.wbd;
        reg_file_bypass_valid <= 1'b1;
    end
    // Vector writeback is handled by vec_rf via the assign statements above.
end
endmodule


// 
// EXECUTE
//
// Two parallel datapaths:
//
// SCALAR PATH (unchanged from EE 469):
//   Forwarding → scalar ALU → next-PC computation → pc_control
//
// VECTOR PATH (new):
//   The SIMD ALU is instantiated here as a combinational block.
//   When is_vector=1, the decoded vrd1/vrd2 values are fed into the SIMD ALU.
//   The 128-bit result is latched into writeback_instruction.vec_wbd.
//
// WHY THE SIMD ALU GOES IN EXECUTE:
//   Execute is where all arithmetic happens. The SIMD ALU is purely
//   combinational (no state, no clock), so it fits here naturally.
//   Vector instructions skip the memory stage (no memory access for
//   VADD/VSUB/VMUL), so they flow straight from execute to writeback.
// 
typedef struct packed {
    bool            valid;
    riscv::word     rd1;
    riscv::word     rd2;
    riscv::tag      rs1;
    riscv::tag      rs2;
    riscv::funct3   f3;
    riscv::opcode_q op_q;
    writeback_instruction_t writeback_instruction;
} executed_instruction_t;

typedef struct packed {
    bool        fetch_mispredict;
    bool        wrong_pc;
    riscv::word correct_pc;
} pc_control_t;

module execute (
    input  logic       clk
    ,input logic       reset
    ,input riscv::word reset_pc
    ,input stage_signal_t   execute_signal_in
    ,input stage_signal_t   memory_signal_in
    ,input fetched_instruction_t  fetched_instruction_in
    ,input reg_file_bypass_t      reg_file_bypass_in
    ,input executed_instruction_t executed_instruction_in
    ,input writeback_instruction_t writeback_instruction_in
    ,input  decoded_instruction_t  decoded_instruction_in
    ,output executed_instruction_t executed_instruction_out
    ,output pc_control_t pc_control_out
    );

import riscv::*;

word        pc;
ext_operand exec_result_comb;
word        next_pc_comb;
word        exec_bypassed_rd1_comb;
word        exec_bypassed_rd2_comb;

// ── SIMD ALU instantiation ────────────────────────────────────────────────────
// The SIMD ALU is purely combinational. It runs all the time — inputs come from
// the vector fields of the decoded instruction. When is_vector=1, we use the
// result. When is_vector=0, we ignore it (no cost; combinational logic is free).
logic [127:0] vec_result_comb;
logic         vec_invalid_comb;

simd_alu simd_alu_inst (
    .a      (decoded_instruction_in.vrd1),  // 128-bit operand from vector reg
    .b      (decoded_instruction_in.vrd2),  // 128-bit operand from vector reg
    .op     (decoded_instruction_in.vec_op),// which operation
    .result (vec_result_comb),              // 128-bit parallel result
    .invalid(vec_invalid_comb)
);

// ── Scalar forwarding and ALU (unchanged) ─────────────────────────────────────
always @(*) begin
    word rd1, rd2;

    if (decoded_instruction_in.rs1 == 5'd0)
        rd1 = `word_size'd0;
    else if (executed_instruction_in.valid
          && executed_instruction_in.writeback_instruction.wbv
          && executed_instruction_in.writeback_instruction.wbs != 5'd0
          && executed_instruction_in.writeback_instruction.wbs == decoded_instruction_in.rs1
          && executed_instruction_in.op_q != q_load)
        rd1 = executed_instruction_in.writeback_instruction.wbd;
    else if (writeback_instruction_in.valid
          && writeback_instruction_in.wbv
          && writeback_instruction_in.wbs != 5'd0
          && writeback_instruction_in.wbs == decoded_instruction_in.rs1)
        rd1 = writeback_instruction_in.wbd;
    else if (reg_file_bypass_in.valid
          && reg_file_bypass_in.rs != 5'd0
          && reg_file_bypass_in.rs == decoded_instruction_in.rs1)
        rd1 = reg_file_bypass_in.rd;
    else
        rd1 = decoded_instruction_in.rd1;

    if (decoded_instruction_in.rs2 == 5'd0)
        rd2 = `word_size'd0;
    else if (executed_instruction_in.valid
          && executed_instruction_in.writeback_instruction.wbv
          && executed_instruction_in.writeback_instruction.wbs != 5'd0
          && executed_instruction_in.writeback_instruction.wbs == decoded_instruction_in.rs2
          && executed_instruction_in.op_q != q_load)
        rd2 = executed_instruction_in.writeback_instruction.wbd;
    else if (writeback_instruction_in.valid
          && writeback_instruction_in.wbv
          && writeback_instruction_in.wbs != 5'd0
          && writeback_instruction_in.wbs == decoded_instruction_in.rs2)
        rd2 = writeback_instruction_in.wbd;
    else if (reg_file_bypass_in.valid
          && reg_file_bypass_in.rs != 5'd0
          && reg_file_bypass_in.rs == decoded_instruction_in.rs2)
        rd2 = reg_file_bypass_in.rd;
    else
        rd2 = decoded_instruction_in.rd2;

    exec_bypassed_rd1_comb = rd1;
    exec_bypassed_rd2_comb = rd2;

    exec_result_comb = execute(
        cast_to_ext_operand(rd1), cast_to_ext_operand(rd2),
        cast_to_ext_operand(decoded_instruction_in.imm),
        decoded_instruction_in.pc,
        decoded_instruction_in.op_q,
        decoded_instruction_in.f3,
        decoded_instruction_in.f7);

    next_pc_comb = compute_next_pc(
        cast_to_ext_operand(rd1),
        exec_result_comb,
        decoded_instruction_in.imm,
        decoded_instruction_in.pc,
        decoded_instruction_in.op_q,
        decoded_instruction_in.f3);

    pc_control_out                  = {($bits(pc_control_t)){1'b0}};
    pc_control_out.fetch_mispredict = 1'b0;

    if (decoded_instruction_in.valid
     && next_pc_comb != fetched_instruction_in.pc) begin
        pc_control_out.fetch_mispredict = 1'b1;
        pc_control_out.correct_pc       = next_pc_comb;
    end
    if (decoded_instruction_in.valid
     && decoded_instruction_in.pc != pc) begin
        pc_control_out.wrong_pc   = 1'b1;
        pc_control_out.correct_pc = pc;
    end
end

always_ff @(posedge clk) begin
    if (reset) begin
        executed_instruction_out.valid <= 1'b0;
        pc <= reset_pc;
    end else if (decoded_instruction_in.valid && execute_signal_in.advance) begin
        if (decoded_instruction_in.pc == pc) begin
            executed_instruction_out.valid <= 1'b1;
            pc <= next_pc_comb;
        end else begin
            executed_instruction_out.valid <= 1'b0;
        end

        // ── Scalar execute results ────────────────────────────────────────────
        executed_instruction_out.rd1 <= exec_bypassed_rd1_comb;
        executed_instruction_out.rd2 <= exec_bypassed_rd2_comb;
        executed_instruction_out.rs1 <= decoded_instruction_in.rs1;
        executed_instruction_out.rs2 <= decoded_instruction_in.rs2;
        executed_instruction_out.f3   <= decoded_instruction_in.f3;
        executed_instruction_out.op_q <= decoded_instruction_in.op_q;

        executed_instruction_out.writeback_instruction.wbs   <= decoded_instruction_in.wbs;
        executed_instruction_out.writeback_instruction.wbv   <= decoded_instruction_in.wbv;
        executed_instruction_out.writeback_instruction.wbd   <= exec_result_comb[`word_size-1:0];
        executed_instruction_out.writeback_instruction.valid <= decoded_instruction_in.valid;

        // ── Vector execute results ────────────────────────────────────────────
        // is_vector tells writeback which register file to write to.
        // vec_wbs is the destination register index (from vrd in decode).
        // vec_wbd is the 128-bit result from the SIMD ALU.
        executed_instruction_out.writeback_instruction.is_vector <= decoded_instruction_in.is_vector;
        executed_instruction_out.writeback_instruction.vec_wbs   <= decoded_instruction_in.vrd;
        executed_instruction_out.writeback_instruction.vec_wbd   <=
            decoded_instruction_in.is_vector ? vec_result_comb : 128'b0;

    end else if (memory_signal_in.advance) begin
        executed_instruction_out       <= {($bits(executed_instruction_t)){1'b0}};
        executed_instruction_out.valid <= 1'b0;
    end
end
endmodule


// 
// MEMORY
// Handles scalar loads and stores. Vector arithmetic instructions (VADD/VSUB/
// VMUL) pass straight through this stage unchanged — they have no memory access.
// VLOAD would be handled here but is not yet implemented.
// 
typedef struct packed {
    bool            valid;
    riscv::word     pc;
    riscv::word     exec_result;
    riscv::funct3   f3;
    riscv::opcode_q op_q;
    writeback_instruction_t writeback_instruction;
} memory_instruction_t;

module memory (
    input  logic       clk
    ,input logic       reset
    ,input stage_signal_t   memory_signal_in
    ,input stage_signal_t   writeback_signal_in
    ,input reg_file_bypass_t       reg_file_bypass_in
    ,input writeback_instruction_t writeback_instruction_in
    ,output memory_io_req   data_mem_req
    ,input  memory_io_rsp   data_mem_rsp
    ,input  executed_instruction_t  executed_instruction_in
    ,output memory_instruction_t    memory_instruction_out
    );

import riscv::*;

always @(*) begin
    word rd1, rd2;
    rd1 = executed_instruction_in.rd1;
    rd2 = executed_instruction_in.rd2;
    data_mem_req = memory_io_no_req;

    // Only issue memory requests for scalar loads and stores.
    // Vector arithmetic (is_vector=1) passes through without touching memory.
    if (memory_signal_in.advance && executed_instruction_in.valid
     && !executed_instruction_in.writeback_instruction.is_vector
     && (executed_instruction_in.op_q == q_store
      || executed_instruction_in.op_q == q_load
      || executed_instruction_in.op_q == q_amo)) begin
        data_mem_req.user_tag = 8'b0;
        if (executed_instruction_in.op_q == q_store) begin
            data_mem_req.addr     = executed_instruction_in.writeback_instruction.wbd[`word_address_size-1:0];
            data_mem_req.valid    = 1'b1;
            data_mem_req.do_write = shuffle_store_mask(
                memory_mask(cast_to_memory_op(executed_instruction_in.f3)),
                executed_instruction_in.writeback_instruction.wbd[`word_size-1:0]);
            data_mem_req.data     = shuffle_store_data(rd2,
                executed_instruction_in.writeback_instruction.wbd[`word_size-1:0]);
        end else if (executed_instruction_in.op_q == q_load) begin
            data_mem_req.addr     = executed_instruction_in.writeback_instruction.wbd[`word_address_size-1:0];
            data_mem_req.valid    = 1'b1;
            data_mem_req.do_read  = shuffle_store_mask(
                memory_mask(cast_to_memory_op(executed_instruction_in.f3)),
                executed_instruction_in.writeback_instruction.wbd[`word_size-1:0]);
        end
    end
end

always_ff @(posedge clk) begin
    if (memory_signal_in.advance) begin
        memory_instruction_out <= {($bits(memory_instruction_t)){1'b0}};
        if (executed_instruction_in.valid) begin
            memory_instruction_out.writeback_instruction <= executed_instruction_in.writeback_instruction;
            memory_instruction_out.f3    <= executed_instruction_in.f3;
            memory_instruction_out.op_q  <= executed_instruction_in.op_q;
            memory_instruction_out.valid <= executed_instruction_in.valid;
        end
    end else if (writeback_signal_in.advance) begin
        memory_instruction_out <= {($bits(memory_instruction_t)){1'b0}};
    end
end
endmodule


// 
// WRITEBACK
// For scalar instructions: extracts the final value (ALU result or load data)
// and forwards it to decode_and_writeback to write to the scalar register file.
// For vector instructions: the vec_wbd field already has the SIMD ALU result
// from execute, so it just passes it through — decode_and_writeback writes it
// to the vector register file via the vec_wbv / vec_wbs / vec_wbd path.
// 
module writeback(
    input stage_signal_t          writeback_signal_in
    ,input memory_io_rsp          data_mem_rsp
    ,input memory_instruction_t   memory_instruction_in
    ,output writeback_instruction_t writeback_instruction_out
    );

import riscv::*;

always @(*) begin
    writeback_instruction_out = {($bits(writeback_instruction_t)){1'b0}};
    if (writeback_signal_in.advance && memory_instruction_in.valid) begin
        writeback_instruction_out = memory_instruction_in.writeback_instruction;
        // For scalar loads: override wbd with the value returned from memory
        if (memory_instruction_in.op_q == q_load
         || memory_instruction_in.op_q == q_amo) begin
            writeback_instruction_out.wbd = subset_load_data(
                shuffle_load_data(data_mem_rsp.data,
                    memory_instruction_in.writeback_instruction.wbd[`word_size-1:0]),
                cast_to_memory_op(memory_instruction_in.f3));
            writeback_instruction_out.valid = data_mem_rsp.valid
                                            & memory_instruction_in.valid;
        end
        // For vector instructions: vec_wbd was set in execute and flows
        // through memory unchanged. Writeback just passes it through.
    end
end
endmodule


// 
// CONTROL
// Decides on each cycle whether each stage should advance, stall, or flush.
// Three cases:
//   1. Load-use hazard: stall fetch and decode for one cycle
//   2. Branch mispredict: flush decode, redirect fetch to correct PC
//   3. Normal: everything advances
// Vector instructions currently have no special control logic — they flow
// through like R-type arithmetic instructions.
// 
module control(
    input  memory_io_rsp         inst_mem_rsp
    ,input memory_io_rsp         data_mem_rsp
    ,input pc_control_t          pc_control_in
    ,input fetched_instruction_t  fetched_instruction_in
    ,input decoded_instruction_t  decoded_instruction_in
    ,input executed_instruction_t executed_instruction_in
    ,input memory_instruction_t   memory_instruction_in
    ,output stage_signal_t  fetch_signal_out
    ,output stage_signal_t  decode_signal_out
    ,output stage_signal_t  execute_signal_out
    ,output stage_signal_t  memory_signal_out
    ,output stage_signal_t  writeback_signal_out
    ,output fetch_set_pc_call_t fetch_set_pc_call_out
    );

import riscv::*;

always_comb begin
    fetch_signal_out.advance     = 1'b1;
    fetch_signal_out.flush       = 1'b0;
    decode_signal_out.advance    = 1'b1;
    decode_signal_out.flush      = 1'b0;
    execute_signal_out.advance   = 1'b1;
    execute_signal_out.flush     = 1'b0;
    memory_signal_out.advance    = 1'b1;
    memory_signal_out.flush      = 1'b0;
    writeback_signal_out.advance = 1'b1;
    writeback_signal_out.flush   = 1'b0;
    fetch_set_pc_call_out.valid  = 1'b0;
    fetch_set_pc_call_out.pc     = '0;

    // Load-use hazard: hold fetch and decode for one cycle so the dependent
    // instruction waits while the load completes
    if (decoded_instruction_in.valid
     && decoded_instruction_in.op_q == q_load
     && decoded_instruction_in.wbs != 5'd0
     && fetched_instruction_in.valid
     && (decoded_instruction_in.wbs == decode_rs1(fetched_instruction_in.instruction)
      || decoded_instruction_in.wbs == decode_rs2(fetched_instruction_in.instruction))) begin
        fetch_signal_out.advance  = 1'b0;
        decode_signal_out.advance = 1'b0;
    end

    // Branch mispredict: flush the wrongly-fetched instruction and redirect
    if (pc_control_in.fetch_mispredict || pc_control_in.wrong_pc) begin
        fetch_set_pc_call_out.valid = 1'b1;
        fetch_set_pc_call_out.pc    = pc_control_in.correct_pc;
        decode_signal_out.flush     = 1'b1;
        decode_signal_out.advance   = 1'b1;
        fetch_signal_out.advance    = 1'b1;
    end
end
endmodule


// 
// CORE — Top-level module
// Instantiates all five stages and connects them with the pipeline register
// structs and stage control signals.
// 
module core #(
    /* verilator lint_off UNUSEDPARAM */
    parameter btb_enable = 1'b0
    /* verilator lint_on UNUSEDPARAM */
    ) (
    input  logic       clk
    ,input logic       reset
    ,input logic       [`word_address_size-1:0] reset_pc
    ,output memory_io_req   inst_mem_req
    ,input  memory_io_rsp   inst_mem_rsp
    ,output memory_io_req   data_mem_req
    ,input  memory_io_rsp   data_mem_rsp
    // test initialization for vector registers (testbench use only)
    ,input  logic [2:0]   vec_test_init_idx
    ,input  logic [127:0] vec_test_init_data
    ,input  logic         vec_test_init_en
    );

import riscv::*;

stage_signal_t fetch_signal, decode_signal, execute_signal,
               memory_signal, writeback_signal;

fetch_set_pc_call_t   fetch_set_pc_call;
fetch_set_pc_return_t fetch_set_pc_return;
fetched_instruction_t fetched_instruction;

fetch fetch_m(
    .clk(clk), .reset(reset), .reset_pc(reset_pc),
    .fetch_signal_in(fetch_signal),
    .fetch_set_pc_call_in(fetch_set_pc_call),
    .fetch_set_pc_return_out(fetch_set_pc_return),
    .inst_mem_req(inst_mem_req),
    .inst_mem_rsp(inst_mem_rsp),
    .fetched_instruction_out(fetched_instruction)
);

reg_file_bypass_t       reg_file_bypass;
decoded_instruction_t   decoded_instruction;
writeback_instruction_t writeback_instruction;

decode_and_writeback decode_and_writeback_m(
    .clk(clk), .reset(reset),
    .decode_signal_in(decode_signal),
    .execute_signal_in(execute_signal),
    .writeback_signal_in(writeback_signal),
    .reg_file_bypass_out(reg_file_bypass),
    .fetched_instruction_in(fetched_instruction),
    .decoded_instruction_out(decoded_instruction),
    .writeback_instruction_in(writeback_instruction),
    .vec_test_init_idx (vec_test_init_idx),
    .vec_test_init_data(vec_test_init_data),
    .vec_test_init_en  (vec_test_init_en)
);

executed_instruction_t executed_instruction;
pc_control_t           pc_control;

execute execute_m(
    .clk(clk), .reset(reset), .reset_pc(reset_pc),
    .execute_signal_in(execute_signal),
    .memory_signal_in(memory_signal),
    .fetched_instruction_in(fetched_instruction),
    .reg_file_bypass_in(reg_file_bypass),
    .executed_instruction_in(executed_instruction),
    .writeback_instruction_in(writeback_instruction),
    .decoded_instruction_in(decoded_instruction),
    .executed_instruction_out(executed_instruction),
    .pc_control_out(pc_control)
);

memory_instruction_t memory_instruction;

memory memory_m(
    .clk(clk), .reset(reset),
    .memory_signal_in(memory_signal),
    .writeback_signal_in(writeback_signal),
    .reg_file_bypass_in(reg_file_bypass),
    .writeback_instruction_in(writeback_instruction),
    .data_mem_req(data_mem_req),
    .data_mem_rsp(data_mem_rsp),
    .executed_instruction_in(executed_instruction),
    .memory_instruction_out(memory_instruction)
);

writeback writeback_m(
    .writeback_signal_in(writeback_signal),
    .data_mem_rsp(data_mem_rsp),
    .memory_instruction_in(memory_instruction),
    .writeback_instruction_out(writeback_instruction)
);

control control_m(
    .inst_mem_rsp(inst_mem_rsp),
    .data_mem_rsp(data_mem_rsp),
    .pc_control_in(pc_control),
    .fetched_instruction_in(fetched_instruction),
    .decoded_instruction_in(decoded_instruction),
    .executed_instruction_in(executed_instruction),
    .memory_instruction_in(memory_instruction),
    .fetch_signal_out(fetch_signal),
    .decode_signal_out(decode_signal),
    .execute_signal_out(execute_signal),
    .memory_signal_out(memory_signal),
    .writeback_signal_out(writeback_signal),
    .fetch_set_pc_call_out(fetch_set_pc_call)
);

endmodule

`endif