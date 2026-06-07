// simd_alu.sv — 4-lane 32-bit SIMD ALU
// EE 470 SIMD Extension
//
// HOW IT WORKS
//  
// Inputs a and b are each 128 bits wide. We treat them as 4 packed 32-bit
// integers (lanes). The ALU performs the same operation on all four lane pairs
// simultaneously — four independent combinational circuits running in parallel.
//
// This is the hardware equivalent of a CPU SIMD unit or a single GPU warp lane.
//
// Lane layout (same convention as vec_regfile.sv):
//   bits [31:0]   = lane 0
//   bits [63:32]  = lane 1
//   bits [95:64]  = lane 2
//   bits [127:96] = lane 3
//
// Operations (op):
//   2'b00  VADD — lane-wise addition
//   2'b01  VSUB — lane-wise subtraction
//   2'b10  VMUL — lane-wise multiply, lower 32 bits of each product
//
// This module is purely combinational. There is no clock and no state.
// It produces its output in the same cycle it receives its inputs.

`ifndef __simd_alu_sv
`define __simd_alu_sv

/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */

module simd_alu (
    input  logic [127:0] a,       // first vector operand  (4 x 32-bit lanes)
    input  logic [127:0] b,       // second vector operand (4 x 32-bit lanes)
    input  logic [1:0]   op,      // operation select
    output logic [127:0] result,  // output vector (4 x 32-bit lanes)
    output logic         invalid  // 1 if op code is not recognised
);

    //   operation codes  
    // These are just constants so the rest of the code is readable.
    // The actual encoding (00, 01, 10) is what gets stored in the instruction.
    localparam OP_VADD = 2'b00;
    localparam OP_VSUB = 2'b01;
    localparam OP_VMUL = 2'b10;

    //   extract individual lanes from the 128-bit inputs  
    // SystemVerilog lets you take any slice of a bus with [high:low].
    // We give each lane a name so the arithmetic below is readable.
    //
    // "Why not just write a[31:0] everywhere?"
    // You can, but naming them makes the intent obvious and matches how
    // you would describe this in a design document or a presentation.
    logic [31:0] a0, a1, a2, a3;  // lanes of input a
    logic [31:0] b0, b1, b2, b3;  // lanes of input b

    assign a0 = a[31:0];
    assign a1 = a[63:32];
    assign a2 = a[95:64];
    assign a3 = a[127:96];

    assign b0 = b[31:0];
    assign b1 = b[63:32];
    assign b2 = b[95:64];
    assign b3 = b[127:96];

    //   intermediate results for each operation  
    // We compute all three operations at once (ADD, SUB, MUL) and then
    // select the right one based on op. This is fine in hardware because
    // wires are free — nothing runs until you actually use the output.
    //
    // For VMUL: a 32x32 multiply produces a 64-bit product. We keep only
    // the lower 32 bits. This is the standard convention for integer SIMD
    // (same as x86 PMULLD / CUDA integer multiply). The upper 32 bits are
    // the overflow and we discard them.

    logic [31:0] add0, add1, add2, add3;
    logic [31:0] sub0, sub1, sub2, sub3;
    logic [31:0] mul0, mul1, mul2, mul3;

    // VADD: four independent 32-bit adders running in parallel
    assign add0 = a0 + b0;
    assign add1 = a1 + b1;
    assign add2 = a2 + b2;
    assign add3 = a3 + b3;

    // VSUB: four independent 32-bit subtractors running in parallel
    assign sub0 = a0 - b0;
    assign sub1 = a1 - b1;
    assign sub2 = a2 - b2;
    assign sub3 = a3 - b3;

    // VMUL: four 32x32 multipliers, keep lower 32 bits of each product
    logic [63:0] p0, p1, p2, p3;
    assign p0 = {32'b0, a0} * {32'b0, b0};
    assign p1 = {32'b0, a1} * {32'b0, b1};
    assign p2 = {32'b0, a2} * {32'b0, b2};
    assign p3 = {32'b0, a3} * {32'b0, b3};
    assign mul0 = p0[31:0];
    assign mul1 = p1[31:0];
    assign mul2 = p2[31:0];
    assign mul3 = p3[31:0];

    always_comb begin
        result  = '0;
        invalid = 1'b0;

        case (op)
            OP_VADD: begin
                // Pack the four add results back into one 128-bit word.
                // This is the reverse of the lane extraction above.
                result = {add3, add2, add1, add0};
            end

            OP_VSUB: begin
                result = {sub3, sub2, sub1, sub0};
            end

            OP_VMUL: begin
                result = {mul3, mul2, mul1, mul0};
            end

            default: begin
                // Unknown op — set invalid flag so the pipeline can flag it.
                // Result is zeroed (set above as default).
                invalid = 1'b1;
            end
        endcase
    end

endmodule

`endif