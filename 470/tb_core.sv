// tb_core.sv — Complete testbench for the RISC-V + SIMD pipeline
//
// WHAT THIS TESTBENCH DOES
//  
// Runs two programs back to back through the same pipeline:
//
// PROGRAM 1 — Scalar RV32I
//   Tests that the base pipeline still works correctly after the SIMD changes.
//   Exercises: ADDI, ADD, SW (store word), LW (load word), BEQ, JAL
//
// PROGRAM 2 — Vector SIMD
//   Tests the new SIMD extension.
//   Pre-loads two vector registers with known values, then runs VADD, VSUB,
//   VMUL and checks that all four lanes of each result are correct.
//
// INSTRUCTION ENCODING REFERENCE (for the vector instructions below)
//   Format: funct7[31:25] rs2[24:20] rs1[19:15] funct3[14:12] rd[11:7] opcode[6:0]
//   opcode = 7'b0001011 (custom-0, our VEC_OPCODE)
//   funct3: 000=VADD 001=VSUB 010=VMUL
//   rs1/rs2/rd: bottom 3 bits are the vector register index (0-7)
//
//   VADD v2, v0, v1  rd=2 rs1=0 rs2=1 f3=000: 0x0010010B
//   VSUB v3, v0, v1  rd=3 rs1=0 rs2=1 f3=001: 0x0010118B
//   VMUL v4, v1, v1  rd=4 rs1=1 rs2=1 f3=010: 0x0010A20B

`timescale 1ns/1ps
/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */

`include "core.sv"

module tb_core;

//   Clock    
logic clk = 0;
always #5 clk = ~clk;   // 100 MHz

//   DUT ports      
logic reset;
logic [`word_address_size-1:0] reset_pc;

memory_io_req inst_mem_req;
memory_io_rsp inst_mem_rsp;
memory_io_req data_mem_req;
memory_io_rsp data_mem_rsp;

logic [2:0]   vec_test_init_idx;
logic [127:0] vec_test_init_data;
logic         vec_test_init_en;

core dut (
    .clk(clk), .reset(reset), .reset_pc(reset_pc),
    .inst_mem_req(inst_mem_req), .inst_mem_rsp(inst_mem_rsp),
    .data_mem_req(data_mem_req), .data_mem_rsp(data_mem_rsp),
    .vec_test_init_idx (vec_test_init_idx),
    .vec_test_init_data(vec_test_init_data),
    .vec_test_init_en  (vec_test_init_en)
);

// Default: test init disabled
initial begin
    vec_test_init_en   = 1'b0;
    vec_test_init_idx  = 3'b0;
    vec_test_init_data = 128'b0;
end

//   Memory model  
// 1024 words of unified instruction + data memory.
// 1-cycle latency: request in cycle N → response in cycle N+1.
logic [31:0] imem [0:1023];
logic [31:0] dmem [0:1023];

always_ff @(posedge clk) begin
    // Instruction memory — read only
    inst_mem_rsp.valid    <= 1'b0;
    inst_mem_rsp.ready    <= 1'b1;
    inst_mem_rsp.data     <= '0;
    inst_mem_rsp.addr     <= '0;
    inst_mem_rsp.user_tag <= '0;
    if (inst_mem_req.valid) begin
        inst_mem_rsp.valid <= 1'b1;
        inst_mem_rsp.addr  <= inst_mem_req.addr;
        inst_mem_rsp.data  <= imem[inst_mem_req.addr[11:2]];
    end

    // Data memory — read/write with byte enables
    data_mem_rsp.valid    <= 1'b0;
    data_mem_rsp.ready    <= 1'b1;
    data_mem_rsp.data     <= '0;
    data_mem_rsp.addr     <= '0;
    data_mem_rsp.user_tag <= '0;
    if (data_mem_req.valid) begin
        data_mem_rsp.addr <= data_mem_req.addr;
        if (|data_mem_req.do_write) begin
            for (int b = 0; b < 4; b++)
                if (data_mem_req.do_write[b])
                    dmem[data_mem_req.addr[11:2]][b*8 +: 8]
                        <= data_mem_req.data[b*8 +: 8];
        end else begin
            data_mem_rsp.valid <= 1'b1;
            data_mem_rsp.data  <= dmem[data_mem_req.addr[11:2]];
        end
    end
end

//   Waveform dump  
initial begin
    $dumpfile("wave.vcd");
    $dumpvars(0, tb_core);
end

//   Pass/fail tracking  
int pass_count;
int fail_count;

task check32(input string label,
             input logic [31:0] got,
             input logic [31:0] expected);
    if (got === expected) begin
        $display("  PASS  %-35s got=%0d", label, got);
        pass_count++;
    end else begin
        $display("  FAIL  %-35s got=%0d  expected=%0d", label, got, expected);
        fail_count++;
    end
endtask

task check128(input string label,
              input logic [127:0] got,
              input logic [127:0] expected);
    if (got === expected) begin
        $display("  PASS  %s", label);
        $display("        = {%0d, %0d, %0d, %0d}",
                 got[127:96], got[95:64], got[63:32], got[31:0]);
        pass_count++;
    end else begin
        $display("  FAIL  %s", label);
        $display("        got      = {%0d, %0d, %0d, %0d}",
                 got[127:96], got[95:64], got[63:32], got[31:0]);
        $display("        expected = {%0d, %0d, %0d, %0d}",
                 expected[127:96], expected[95:64], expected[63:32], expected[31:0]);
        fail_count++;
    end
endtask

//   Helper: write one vector register directly (no force needed)  
// Works by using the test_init_en port which bypasses the normal writeback path.
// Safe to call any time, even during reset (reset has priority in vec_regfile).
// Call AFTER reset deasserts for the write to stick.
task vec_init(input [2:0] idx, input [127:0] val);
    @(negedge clk);
    vec_test_init_en   = 1'b1;
    vec_test_init_idx  = idx;
    vec_test_init_data = val;
    @(posedge clk);
    #1;
    vec_test_init_en = 1'b0;
endtask

//   Helper: do a clean reset  
task do_reset(input logic [31:0] pc);
    reset    = 1;
    reset_pc = pc;
    repeat(4) @(posedge clk);
    @(negedge clk);
    reset = 0;
endtask

// ── Helper: run until self-loop (jal x0,0 = 0x0000006F) 
task run_until_halt(input int max_cycles);
    for (int c = 0; c < max_cycles; c++) begin
        @(posedge clk);
        if (inst_mem_req.valid
            && imem[inst_mem_req.addr[11:2]] === 32'h0000006F)
            break;
    end
    repeat(10) @(posedge clk);   // let pipeline drain
endtask


// MAIN TEST SEQUENCE

initial begin
    pass_count = 0;
    fail_count = 0;

    // Zero all memories
    for (int i = 0; i < 1024; i++) begin
        imem[i] = 32'h0000006F;   // default: self-loop (safe halt)
        dmem[i] = 32'h0;
    end


    // PROGRAM 1: Scalar RV32I

    //
    // STEP BY STEP — what each instruction does and why we test it:
    //
    //  [0] addi x1, x0, 5      x1 = 5
    //      Tests: I-type immediate arithmetic, the most basic operation.
    //
    //  [1] addi x2, x0, 10     x2 = 10
    //      Tests: another ADDI to set up the ADD below.
    //
    //  [2] add  x3, x1, x2     x3 = 15
    //      Tests: R-type arithmetic, and forwarding (x1/x2 were just written).
    //      The pipeline must forward from EX/MEM to the next instruction's
    //      execute stage — otherwise x3 would get stale values.
    //
    //  [3] addi x4, x0, 3      x4 = 3
    //
    //  [4] sw   x4, 0(x0)      mem[0] = 3
    //      Tests: the memory stage store path, byte-enable mask generation,
    //      and data shuffling.
    //
    //  [5] lw   x5, 0(x0)      x5 = 3
    //      Tests: load path through memory and writeback. Also exercises the
    //      load-use hazard stall — the instruction after a load cannot use
    //      the result immediately; the control module must insert a bubble.
    //
    //  [6] beq  x1, x1, +8     jump forward by 8 bytes (always taken)
    //      Tests: branch taken path. Execute computes the comparison (equal),
    //      sets exec_result[0]=1, compute_next_pc returns pc+imm=pc+8.
    //      The pipeline detects a mispredict, flushes decode, redirects fetch.
    //
    //  [7] addi x6, x0, 99     SKIPPED by branch
    //      Tests: that the branch actually flushed this instruction.
    //      x6 should remain 0.
    //
    //  [8] addi x7, x0, 42     x7 = 42 (branch lands here)
    //      Tests: that the branch target was correct.
    //
    //  [9] jal  x0, 0          self-loop (halt)


    $display("║  PROGRAM 1: Scalar RV32I                        ║");
  

    imem[0] = 32'h00500093;  // addi x1, x0, 5
    imem[1] = 32'h00A00113;  // addi x2, x0, 10
    imem[2] = 32'h002081B3;  // add  x3, x1, x2
    imem[3] = 32'h00300213;  // addi x4, x0, 3
    imem[4] = 32'h00402023;  // sw   x4, 0(x0)
    imem[5] = 32'h00002283;  // lw   x5, 0(x0)
    imem[6] = 32'h00108463;  // beq  x1, x1, +8
    imem[7] = 32'h06300313;  // addi x6, x0, 99  (should be skipped)
    imem[8] = 32'h02A00393;  // addi x7, x0, 42
    imem[9] = 32'h0000006F;  // jal  x0, 0  (halt)

    do_reset(32'h0);
    run_until_halt(200);

    $display("\n  -- Results --");
    check32("x1 (addi 5)",         dut.decode_and_writeback_m.reg_file[1],  32'd5);
    check32("x2 (addi 10)",        dut.decode_and_writeback_m.reg_file[2],  32'd10);
    check32("x3 (add x1+x2=15)",   dut.decode_and_writeback_m.reg_file[3],  32'd15);
    check32("x4 (addi 3)",         dut.decode_and_writeback_m.reg_file[4],  32'd3);
    check32("x5 (lw from dmem[0])",dut.decode_and_writeback_m.reg_file[5],  32'd3);
    check32("x6 (should be 0, branch skipped)",
                                   dut.decode_and_writeback_m.reg_file[6],  32'd0);
    check32("x7 (branch target=42)",dut.decode_and_writeback_m.reg_file[7], 32'd42);
    check32("dmem[0] = 3",         dmem[0], 32'd3);

   
    // PROGRAM 2: Vector SIMD

    //
    // STEP BY STEP:
    //
    // SETUP: Before running the program, we force-initialize two vector
    //   registers. This is the testbench equivalent of a VLOAD instruction.
    //   v0 = {10, 20, 30, 40}  — lane3=10, lane2=20, lane1=30, lane0=40
    //   v1 = { 1,  2,  3,  4}  — lane3=1,  lane2=2,  lane1=3,  lane0=4
    //
    //   We do this by forcing the vector register file's write port directly.
    //   This is standard testbench practice — bypassing the normal write path
    //   to set up known initial state before the test runs.
    //
    //  [0] VADD v2, v0, v1
    //      Each of the four 32-bit adders runs in parallel:
    //        lane0: 40 + 4 = 44
    //        lane1: 30 + 3 = 33
    //        lane2: 20 + 2 = 22
    //        lane3: 10 + 1 = 11
    //      Expected v2 = {11, 22, 33, 44}
    //
    //  [1] VSUB v3, v0, v1
    //      Lane-wise subtraction:
    //        lane0: 40 - 4 = 36
    //        lane1: 30 - 3 = 27
    //        lane2: 20 - 2 = 18
    //        lane3: 10 - 1 = 9
    //      Expected v3 = {9, 18, 27, 36}
    //
    //  [2] VMUL v4, v1, v1
    //      Lane-wise multiply (squares of v1):
    //        lane0: 4 * 4 = 16
    //        lane1: 3 * 3 = 9
    //        lane2: 2 * 2 = 4
    //        lane3: 1 * 1 = 1
    //      Expected v4 = {1, 4, 9, 16}
    //
    //  [3] jal x0, 0  — halt

 
    $display("  PROGRAM 2: Vector SIMD                         ");


    // Load vector program into instruction memory starting at address 0x100
    // (word index 64, so we don't overwrite program 1)
    // 4 NOPs give the force-writes time to settle before VADD hits decode
    imem[64] = 32'h00000013;  // nop (addi x0,x0,0)
    imem[65] = 32'h00000013;  // nop
    imem[66] = 32'h00000013;  // nop
    imem[67] = 32'h00000013;  // nop
    imem[68] = 32'h0010010B;  // VADD v2, v0, v1
    imem[69] = 32'h0010118B;  // VSUB v3, v0, v1
    imem[70] = 32'h0010A20B;  // VMUL v4, v1, v1
    imem[71] = 32'h0000006F;  // jal x0, 0 (halt)

    // Reset the pipeline to the start of program 2
    do_reset(32'h100);

    // Initialize vector registers using the test port (no force needed).
    // do_reset already deasserted reset, so these writes will stick.
    // v0 = {lane3=10, lane2=20, lane1=30, lane0=40}
    // v1 = {lane3=1,  lane2=2,  lane1=3,  lane0=4}
    vec_init(3'd0, {32'd10, 32'd20, 32'd30, 32'd40});
    vec_init(3'd1, {32'd1,  32'd2,  32'd3,  32'd4});

    run_until_halt(200);

    $display("\n  -- Vector Register Results --");
    $display("  (layout: {lane3, lane2, lane1, lane0})");
    $display("");

    check128("v2 = VADD(v0, v1) — lane-wise add",
             dut.decode_and_writeback_m.vec_rf.regs[2],
             {32'd11, 32'd22, 32'd33, 32'd44});

    check128("v3 = VSUB(v0, v1) — lane-wise subtract",
             dut.decode_and_writeback_m.vec_rf.regs[3],
             {32'd9,  32'd18, 32'd27, 32'd36});

    check128("v4 = VMUL(v1, v1) — lane-wise square",
             dut.decode_and_writeback_m.vec_rf.regs[4],
             {32'd1,  32'd4,  32'd9,  32'd16});

    //   Final summary  

    $display("  FINAL RESULTS                                 ");
    $display("  Passed: %-3d  Failed: %-3d                       ",
             pass_count, fail_count);
    if (fail_count == 0)
        $display("  ALL TESTS PASSED                               ");
    else
        $display("  SOME TESTS FAILED — check output above         ");

    $display("");

    $finish;
end

endmodule