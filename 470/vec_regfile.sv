// vec_regfile.sv — 128-bit vector register file
// EE 470 SIMD Extension
//
// 8 registers, each 128 bits wide (4 x 32-bit lanes)
// Two combinational read ports, one synchronous write port
//
// Lane layout inside each 128-bit register:
//   bits [31:0]   = lane 0
//   bits [63:32]  = lane 1
//   bits [95:64]  = lane 2
//   bits [127:96] = lane 3
//
// No hardwired-zero register — all 8 are general purpose.
// Reads are combinational (available same cycle as address).
// Writes are registered (take effect on the next posedge clk).

`ifndef __vec_regfile_sv
`define __vec_regfile_sv

/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */

module vec_regfile (
    input  logic         clk,
    input  logic         reset,

    //   read port A (rs1)  
    input  logic [2:0]   rs1,
    output logic [127:0] rd1,

    //   read port B (rs2)  
    input  logic [2:0]   rs2,
    output logic [127:0] rd2,

    //   write port  
    input  logic [2:0]   wbs,
    input  logic [127:0] wbd,
    input  logic         wbv,

    //   test initialization port (bypasses pipeline, for testbench use only) ─
    // Drive test_init_en=1 with the register index and data to write directly.
    // Has highest priority — overrides wbv so testbench can set up state
    // without needing force/release which can be unreliable across Verilator
    // versions.
    input  logic [2:0]   test_init_idx,
    input  logic [127:0] test_init_data,
    input  logic         test_init_en
);

    //   storage  
    logic [127:0] regs [0:7];

    //   synchronous write  
    always_ff @(posedge clk) begin
        if (reset) begin
            for (int i = 0; i < 8; i++)
                regs[i] <= 128'b0;
        end else if (test_init_en) begin
            // Testbench initialization takes priority over normal writes
            regs[test_init_idx] <= test_init_data;
        end else if (wbv) begin
            regs[wbs] <= wbd;
        end
    end

    //   combinational read  
    // Forward write-in-progress so a read and write to the same register
    // in the same cycle returns the NEW value (write-before-read semantics,
    // consistent with the scalar register file in core.sv)
    always_comb begin
        if (wbv && (rs1 == wbs))
            rd1 = wbd;
        else
            rd1 = regs[rs1];

        if (wbv && (rs2 == wbs))
            rd2 = wbd;
        else
            rd2 = regs[rs2];
    end

endmodule

`endif