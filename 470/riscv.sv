// riscv.sv — RV32I support package
`ifndef __riscv_sv
`define __riscv_sv

/* verilator lint_off EOFNEWLINE */
/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off UNUSEDPARAM */

`define word_size         32
`define word_address_size 32

typedef logic bool;

typedef struct packed {
    logic [`word_address_size-1:0] addr;
    logic                          valid;
    logic [3:0]                    do_read;
    logic [3:0]                    do_write;
    logic [`word_size-1:0]         data;
    logic [7:0]                    user_tag;
    logic                          ready;
} memory_io_req;

typedef struct packed {
    logic [`word_address_size-1:0] addr;
    logic                          valid;
    logic [`word_size-1:0]         data;
    logic [7:0]                    user_tag;
    logic                          ready;
} memory_io_rsp;

parameter memory_io_req memory_io_no_req = '{
    addr:     '0, valid: 1'b0,
    do_read:  4'b0, do_write: 4'b0,
    data:     '0, user_tag: 8'b0, ready: 1'b1
};

package riscv;
    typedef logic [`word_size-1:0]  word;
    typedef logic [4:0]             tag;
    typedef logic [`word_size-1:0]  instr32;
    typedef logic [2:0]             funct3;
    typedef logic [6:0]             funct7;
    typedef logic [63:0]            ext_operand;

    typedef enum logic [3:0] {
        q_invalid = 4'd0, q_load  = 4'd1, q_store = 4'd2,
        q_amo     = 4'd3, q_branch= 4'd4, q_jal   = 4'd5,
        q_jalr    = 4'd6, q_lui   = 4'd7, q_auipc = 4'd8,
        q_op_imm  = 4'd9, q_op    = 4'd10,q_system= 4'd11
    } opcode_q;

    typedef enum logic [2:0] {
        fmt_R=3'd0, fmt_I=3'd1, fmt_S=3'd2,
        fmt_B=3'd3, fmt_U=3'd4, fmt_J=3'd5
    } instr_format;

    typedef enum logic [1:0] {
        mem_byte=2'b00, mem_half=2'b01, mem_word=2'b10
    } memory_op_t;

    function automatic tag decode_rs1(input instr32 inst);
        return inst[19:15];
    endfunction
    function automatic tag decode_rs2(input instr32 inst);
        return inst[24:20];
    endfunction
    function automatic tag decode_rd(input instr32 inst);
        return inst[11:7];
    endfunction
    function automatic funct3 decode_funct3(input instr32 inst);
        return inst[14:12];
    endfunction
    function automatic funct7 decode_funct7(input instr32 inst, input instr_format fmt);
        return inst[31:25];
    endfunction
    function automatic opcode_q decode_opcode_q(input instr32 inst);
        case (inst[6:0])
            7'b0000011: return q_load;   7'b0100011: return q_store;
            7'b0101111: return q_amo;    7'b0010011: return q_op_imm;
            7'b0110011: return q_op;     7'b1100011: return q_branch;
            7'b1101111: return q_jal;    7'b1100111: return q_jalr;
            7'b0110111: return q_lui;    7'b0010111: return q_auipc;
            7'b1110011: return q_system; default:    return q_invalid;
        endcase
    endfunction
    function automatic instr_format decode_format(input opcode_q q);
        case (q)
            q_op:                        return fmt_R;
            q_op_imm,q_load,q_jalr,
            q_system:                    return fmt_I;
            q_store,q_amo:               return fmt_S;
            q_branch:                    return fmt_B;
            q_lui,q_auipc:               return fmt_U;
            q_jal:                       return fmt_J;
            default:                     return fmt_I;
        endcase
    endfunction
    function automatic word decode_imm(input instr32 inst, input instr_format fmt);
        case (fmt)
            fmt_I: return {{20{inst[31]}}, inst[31:20]};
            fmt_S: return {{20{inst[31]}}, inst[31:25], inst[11:7]};
            fmt_B: return {{19{inst[31]}}, inst[31], inst[7],
                           inst[30:25], inst[11:8], 1'b0};
            fmt_U: return {inst[31:12], 12'b0};
            fmt_J: return {{11{inst[31]}}, inst[31], inst[19:12],
                           inst[20], inst[30:21], 1'b0};
            default: return '0;
        endcase
    endfunction
    function automatic logic decode_writeback(input opcode_q q);
        case (q)
            q_load,q_op_imm,q_op,q_lui,
            q_auipc,q_jal,q_jalr,q_amo: return 1'b1;
            default:                     return 1'b0;
        endcase
    endfunction
    function automatic ext_operand cast_to_ext_operand(input word w);
        return {{32{w[31]}}, w};
    endfunction
    function automatic memory_op_t cast_to_memory_op(input funct3 f3);
        case (f3)
            3'b000,3'b100: return mem_byte;
            3'b001,3'b101: return mem_half;
            default:       return mem_word;
        endcase
    endfunction
    function automatic logic [3:0] memory_mask(input memory_op_t op);
        case (op)
            mem_byte: return 4'b0001;
            mem_half: return 4'b0011;
            default:  return 4'b1111;
        endcase
    endfunction
    function automatic logic [3:0] shuffle_store_mask(input logic [3:0] mask,
                                                       input word addr);
        case (addr[1:0])
            2'b00: return mask;
            2'b01: return {mask[2:0], 1'b0};
            2'b10: return {mask[1:0], 2'b00};
            2'b11: return {mask[0],   3'b000};
            default: return mask;
        endcase
    endfunction
    function automatic word shuffle_store_data(input word data, input word addr);
        case (addr[1:0])
            2'b00: return data;
            2'b01: return {data[23:0], 8'b0};
            2'b10: return {data[15:0], 16'b0};
            2'b11: return {data[7:0],  24'b0};
            default: return data;
        endcase
    endfunction
    function automatic word shuffle_load_data(input word data, input word addr);
        case (addr[1:0])
            2'b00: return data;
            2'b01: return {8'b0,  data[31:8]};
            2'b10: return {16'b0, data[31:16]};
            2'b11: return {24'b0, data[31:24]};
            default: return data;
        endcase
    endfunction
    function automatic word subset_load_data(input word data, input memory_op_t op);
        case (op)
            mem_byte: return {{24{data[7]}},  data[7:0]};
            mem_half: return {{16{data[15]}}, data[15:0]};
            default:  return data;
        endcase
    endfunction
    function automatic ext_operand execute(
        input ext_operand rd1, rd2, imm,
        input word pc, input opcode_q q,
        input funct3 f3, input funct7 f7
    );
        ext_operand res; res = '0;
        case (q)
            q_op_imm: case (f3)
                3'b000: res = rd1 + imm;
                3'b001: res = rd1 << imm[4:0];
                3'b010: res = ($signed(rd1)<$signed(imm)) ? 64'd1:64'd0;
                3'b011: res = (rd1<imm) ? 64'd1:64'd0;
                3'b100: res = rd1 ^ imm;
                3'b101: res = f7[5] ? ext_operand'($signed(rd1)>>>imm[4:0])
                                    : (rd1>>imm[4:0]);
                3'b110: res = rd1 | imm;
                3'b111: res = rd1 & imm;
                default: res = '0;
            endcase
            q_op: case (f3)
                3'b000: res = f7[5] ? (rd1-rd2) : (rd1+rd2);
                3'b001: res = rd1 << rd2[4:0];
                3'b010: res = ($signed(rd1)<$signed(rd2)) ? 64'd1:64'd0;
                3'b011: res = (rd1<rd2) ? 64'd1:64'd0;
                3'b100: res = rd1 ^ rd2;
                3'b101: res = f7[5] ? ext_operand'($signed(rd1)>>>rd2[4:0])
                                    : (rd1>>rd2[4:0]);
                3'b110: res = rd1 | rd2;
                3'b111: res = rd1 & rd2;
                default: res = '0;
            endcase
            q_branch: case (f3)
                3'b000: res=($signed(rd1)==$signed(rd2))?64'd1:64'd0;
                3'b001: res=($signed(rd1)!=$signed(rd2))?64'd1:64'd0;
                3'b100: res=($signed(rd1)< $signed(rd2))?64'd1:64'd0;
                3'b101: res=($signed(rd1)>=$signed(rd2))?64'd1:64'd0;
                3'b110: res=(rd1<rd2)?64'd1:64'd0;
                3'b111: res=(rd1>=rd2)?64'd1:64'd0;
                default: res='0;
            endcase
            q_load,q_store,q_amo: res = rd1 + imm;
            q_lui:   res = imm;
            q_auipc: res = {32'b0,pc} + imm;
            q_jal,q_jalr: res = {32'b0,pc} + 64'd4;
            default: res = '0;
        endcase
        return res;
    endfunction
    function automatic word compute_next_pc(
        input ext_operand rd1, exec_res,
        input word imm, pc,
        input opcode_q q, input funct3 f3
    );
        case (q)
            q_jal:    return pc + imm;
            q_jalr:   return word'((rd1+{32'b0,imm}) & 64'hFFFFFFFE);
            q_branch: return exec_res[0] ? (pc+imm) : (pc+32'd4);
            default:  return pc + 32'd4;
        endcase
    endfunction
endpackage : riscv

/* verilator lint_on EOFNEWLINE */
/* verilator lint_on UNUSEDSIGNAL */
/* verilator lint_on UNUSEDPARAM */

`endif