// tb_physics.sv — Game Physics Benchmark: Scalar vs SIMD
//
// SCENARIO: 8 falling game objects (rigid body gravity simulation)
//   Each object has pos_y (height) and vel_y (downward velocity)
//   Physics update per frame:
//     pos_y += vel_y     (move object by its velocity)
//     vel_y -= 2         (gravity accelerates the fall)
//
// SCALAR: processes one object at a time → 16 instructions per frame
// SIMD:   processes 4 objects per instruction → 4 instructions per frame
//
// This is the same math that game engines like Unity and Unreal run
// thousands of times per frame for physics objects.

`timescale 1ns/1ps
/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */

`include "core.sv"

module tb_physics;

    logic clk = 0;
    always #5 clk = ~clk;

    logic reset;
    logic [`word_address_size-1:0] reset_pc;
    memory_io_req inst_mem_req, data_mem_req;
    memory_io_rsp inst_mem_rsp, data_mem_rsp;
    logic [2:0]   vec_test_init_idx;
    logic [127:0] vec_test_init_data;
    logic         vec_test_init_en;

    core dut (
        .clk(clk), .reset(reset), .reset_pc(reset_pc),
        .inst_mem_req(inst_mem_req), .inst_mem_rsp(inst_mem_rsp),
        .data_mem_req(data_mem_req), .data_mem_rsp(data_mem_rsp),
        .vec_test_init_idx(vec_test_init_idx),
        .vec_test_init_data(vec_test_init_data),
        .vec_test_init_en(vec_test_init_en)
    );

    //   Memory model  
    logic [31:0] imem [0:1023];

    always_ff @(posedge clk) begin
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
        data_mem_rsp.valid <= 1'b0;
        data_mem_rsp.ready <= 1'b1;
        data_mem_rsp.data  <= '0;
        data_mem_rsp.addr  <= '0;
        data_mem_rsp.user_tag <= '0;
    end

    initial begin
        $dumpfile("wave_physics.vcd");
        $dumpvars(0, tb_physics);
    end

    int unsigned cycle_count;
    always_ff @(posedge clk) cycle_count <= cycle_count + 1;

    //   Tasks  
    task do_reset(input logic [31:0] pc);
        reset = 1; reset_pc = pc;
        repeat(4) @(posedge clk);
        @(negedge clk); reset = 0;
    endtask

    task run_until_halt(input int max_cycles);
        for (int c = 0; c < max_cycles; c++) begin
            @(posedge clk);
            if (inst_mem_req.valid &&
                imem[inst_mem_req.addr[11:2]] === 32'h0000006F) break;
        end
        repeat(10) @(posedge clk);
    endtask

    task vec_init(input [2:0] idx, input [127:0] val);
        @(negedge clk);
        vec_test_init_en   = 1'b1;
        vec_test_init_idx  = idx;
        vec_test_init_data = val;
        @(posedge clk); #1;
        vec_test_init_en = 1'b0;
    endtask

    task check32(input string label,
                 input logic [31:0] got, expected);
        if (got === expected)
            $display("  PASS  %-40s = %0d", label, got);
        else begin
            $display("  FAIL  %-40s got=%0d  expected=%0d",
                     label, got, expected);
        end
    endtask

    initial begin

        vec_test_init_en = 1'b0;
        vec_test_init_idx = 3'b0;
        vec_test_init_data = 128'b0;

        // Default all memory to halt
        for (int i = 0; i < 1024; i++) imem[i] = 32'h0000006F;

        //   Scalar physics program (starts at address 0x400 = word 256)  
        //    Registers: x1-x8=positions  x9-x16=velocities  x17=gravity
        imem[256] = 32'h06400093;  // addi x1,x0,100  // pos[0]=100
        imem[257] = 32'h05A00113;  // addi x2,x0,90  // pos[1]=90
        imem[258] = 32'h05000193;  // addi x3,x0,80  // pos[2]=80
        imem[259] = 32'h04600213;  // addi x4,x0,70  // pos[3]=70
        imem[260] = 32'h03C00293;  // addi x5,x0,60  // pos[4]=60
        imem[261] = 32'h03200313;  // addi x6,x0,50  // pos[5]=50
        imem[262] = 32'h02800393;  // addi x7,x0,40  // pos[6]=40
        imem[263] = 32'h01E00413;  // addi x8,x0,30  // pos[7]=30
        imem[264] = 32'hFFB00493;  // addi x9,x0,-5   // vel[0]=-5
        imem[265] = 32'hFFB00513;  // addi x10,x0,-5   // vel[1]=-5
        imem[266] = 32'hFFB00593;  // addi x11,x0,-5   // vel[2]=-5
        imem[267] = 32'hFFB00613;  // addi x12,x0,-5   // vel[3]=-5
        imem[268] = 32'hFFB00693;  // addi x13,x0,-5   // vel[4]=-5
        imem[269] = 32'hFFB00713;  // addi x14,x0,-5   // vel[5]=-5
        imem[270] = 32'hFFB00793;  // addi x15,x0,-5   // vel[6]=-5
        imem[271] = 32'hFFB00813;  // addi x16,x0,-5   // vel[7]=-5
        imem[272] = 32'hFFE00893;  // addi x17,x0,-2    // gravity=-2
        // ---- frame 1 ----
        imem[273] = 32'h009080B3;  // add x1,x1,x9    // pos[0]+=vel[0]
        imem[274] = 32'h011484B3;  // add x9,x9,x17   // vel[0]+=gravity
        imem[275] = 32'h00A10133;  // add x2,x2,x10    // pos[1]+=vel[1]
        imem[276] = 32'h01150533;  // add x10,x10,x17   // vel[1]+=gravity
        imem[277] = 32'h00B181B3;  // add x3,x3,x11    // pos[2]+=vel[2]
        imem[278] = 32'h011585B3;  // add x11,x11,x17   // vel[2]+=gravity
        imem[279] = 32'h00C20233;  // add x4,x4,x12    // pos[3]+=vel[3]
        imem[280] = 32'h01160633;  // add x12,x12,x17   // vel[3]+=gravity
        imem[281] = 32'h00D282B3;  // add x5,x5,x13    // pos[4]+=vel[4]
        imem[282] = 32'h011686B3;  // add x13,x13,x17   // vel[4]+=gravity
        imem[283] = 32'h00E30333;  // add x6,x6,x14    // pos[5]+=vel[5]
        imem[284] = 32'h01170733;  // add x14,x14,x17   // vel[5]+=gravity
        imem[285] = 32'h00F383B3;  // add x7,x7,x15    // pos[6]+=vel[6]
        imem[286] = 32'h011787B3;  // add x15,x15,x17   // vel[6]+=gravity
        imem[287] = 32'h01040433;  // add x8,x8,x16    // pos[7]+=vel[7]
        imem[288] = 32'h01180833;  // add x16,x16,x17   // vel[7]+=gravity
        // ---- frame 2 ----
        imem[289] = 32'h009080B3;  // add x1,x1,x9    // pos[0]+=vel[0]
        imem[290] = 32'h011484B3;  // add x9,x9,x17   // vel[0]+=gravity
        imem[291] = 32'h00A10133;  // add x2,x2,x10    // pos[1]+=vel[1]
        imem[292] = 32'h01150533;  // add x10,x10,x17   // vel[1]+=gravity
        imem[293] = 32'h00B181B3;  // add x3,x3,x11    // pos[2]+=vel[2]
        imem[294] = 32'h011585B3;  // add x11,x11,x17   // vel[2]+=gravity
        imem[295] = 32'h00C20233;  // add x4,x4,x12    // pos[3]+=vel[3]
        imem[296] = 32'h01160633;  // add x12,x12,x17   // vel[3]+=gravity
        imem[297] = 32'h00D282B3;  // add x5,x5,x13    // pos[4]+=vel[4]
        imem[298] = 32'h011686B3;  // add x13,x13,x17   // vel[4]+=gravity
        imem[299] = 32'h00E30333;  // add x6,x6,x14    // pos[5]+=vel[5]
        imem[300] = 32'h01170733;  // add x14,x14,x17   // vel[5]+=gravity
        imem[301] = 32'h00F383B3;  // add x7,x7,x15    // pos[6]+=vel[6]
        imem[302] = 32'h011787B3;  // add x15,x15,x17   // vel[6]+=gravity
        imem[303] = 32'h01040433;  // add x8,x8,x16    // pos[7]+=vel[7]
        imem[304] = 32'h01180833;  // add x16,x16,x17   // vel[7]+=gravity
        // ---- frame 3 ----
        imem[305] = 32'h009080B3;  // add x1,x1,x9    // pos[0]+=vel[0]
        imem[306] = 32'h011484B3;  // add x9,x9,x17   // vel[0]+=gravity
        imem[307] = 32'h00A10133;  // add x2,x2,x10    // pos[1]+=vel[1]
        imem[308] = 32'h01150533;  // add x10,x10,x17   // vel[1]+=gravity
        imem[309] = 32'h00B181B3;  // add x3,x3,x11    // pos[2]+=vel[2]
        imem[310] = 32'h011585B3;  // add x11,x11,x17   // vel[2]+=gravity
        imem[311] = 32'h00C20233;  // add x4,x4,x12    // pos[3]+=vel[3]
        imem[312] = 32'h01160633;  // add x12,x12,x17   // vel[3]+=gravity
        imem[313] = 32'h00D282B3;  // add x5,x5,x13    // pos[4]+=vel[4]
        imem[314] = 32'h011686B3;  // add x13,x13,x17   // vel[4]+=gravity
        imem[315] = 32'h00E30333;  // add x6,x6,x14    // pos[5]+=vel[5]
        imem[316] = 32'h01170733;  // add x14,x14,x17   // vel[5]+=gravity
        imem[317] = 32'h00F383B3;  // add x7,x7,x15    // pos[6]+=vel[6]
        imem[318] = 32'h011787B3;  // add x15,x15,x17   // vel[6]+=gravity
        imem[319] = 32'h01040433;  // add x8,x8,x16    // pos[7]+=vel[7]
        imem[320] = 32'h01180833;  // add x16,x16,x17   // vel[7]+=gravity
        // ---- frame 4 ----
        imem[321] = 32'h009080B3;  // add x1,x1,x9    // pos[0]+=vel[0]
        imem[322] = 32'h011484B3;  // add x9,x9,x17   // vel[0]+=gravity
        imem[323] = 32'h00A10133;  // add x2,x2,x10    // pos[1]+=vel[1]
        imem[324] = 32'h01150533;  // add x10,x10,x17   // vel[1]+=gravity
        imem[325] = 32'h00B181B3;  // add x3,x3,x11    // pos[2]+=vel[2]
        imem[326] = 32'h011585B3;  // add x11,x11,x17   // vel[2]+=gravity
        imem[327] = 32'h00C20233;  // add x4,x4,x12    // pos[3]+=vel[3]
        imem[328] = 32'h01160633;  // add x12,x12,x17   // vel[3]+=gravity
        imem[329] = 32'h00D282B3;  // add x5,x5,x13    // pos[4]+=vel[4]
        imem[330] = 32'h011686B3;  // add x13,x13,x17   // vel[4]+=gravity
        imem[331] = 32'h00E30333;  // add x6,x6,x14    // pos[5]+=vel[5]
        imem[332] = 32'h01170733;  // add x14,x14,x17   // vel[5]+=gravity
        imem[333] = 32'h00F383B3;  // add x7,x7,x15    // pos[6]+=vel[6]
        imem[334] = 32'h011787B3;  // add x15,x15,x17   // vel[6]+=gravity
        imem[335] = 32'h01040433;  // add x8,x8,x16    // pos[7]+=vel[7]
        imem[336] = 32'h01180833;  // add x16,x16,x17   // vel[7]+=gravity
        imem[337] = 32'h0000006F;  // jal x0,0           // halt

        // ── SIMD physics program (starts at address 0x800 = word 512) ──
        //    v0=pos[0:3]  v1=pos[4:7]  v2=vel[0:3]  v3=vel[4:7]  v4=gravity
        imem[512] = 32'h00000013;  // nop (1/6)
        imem[513] = 32'h00000013;  // nop (2/6)
        imem[514] = 32'h00000013;  // nop (3/6)
        imem[515] = 32'h00000013;  // nop (4/6)
        imem[516] = 32'h00000013;  // nop (5/6)
        imem[517] = 32'h00000013;  // nop (6/6)
        // ---- frame 1 ----
        imem[518] = 32'h0020000B;  // VADD v0,v0,v2  // pos[0:3]+=vel[0:3]  (4 objects)
        imem[519] = 32'h0030808B;  // VADD v1,v1,v3  // pos[4:7]+=vel[4:7]  (4 objects)
        imem[520] = 32'h0041010B;  // VADD v2,v2,v4  // vel[0:3]+=gravity
        imem[521] = 32'h0041818B;  // VADD v3,v3,v4  // vel[4:7]+=gravity
        imem[522] = 32'h00000013;  // nop
        imem[523] = 32'h00000013;  // nop
        // ---- frame 2 ----
        imem[524] = 32'h0020000B;  // VADD v0,v0,v2  // pos[0:3]+=vel[0:3]  (4 objects)
        imem[525] = 32'h0030808B;  // VADD v1,v1,v3  // pos[4:7]+=vel[4:7]  (4 objects)
        imem[526] = 32'h0041010B;  // VADD v2,v2,v4  // vel[0:3]+=gravity
        imem[527] = 32'h0041818B;  // VADD v3,v3,v4  // vel[4:7]+=gravity
        imem[528] = 32'h00000013;  // nop
        imem[529] = 32'h00000013;  // nop
        // ---- frame 3 ----
        imem[530] = 32'h0020000B;  // VADD v0,v0,v2  // pos[0:3]+=vel[0:3]  (4 objects)
        imem[531] = 32'h0030808B;  // VADD v1,v1,v3  // pos[4:7]+=vel[4:7]  (4 objects)
        imem[532] = 32'h0041010B;  // VADD v2,v2,v4  // vel[0:3]+=gravity
        imem[533] = 32'h0041818B;  // VADD v3,v3,v4  // vel[4:7]+=gravity
        imem[534] = 32'h00000013;  // nop
        imem[535] = 32'h00000013;  // nop
        // ---- frame 4 ----
        imem[536] = 32'h0020000B;  // VADD v0,v0,v2  // pos[0:3]+=vel[0:3]  (4 objects)
        imem[537] = 32'h0030808B;  // VADD v1,v1,v3  // pos[4:7]+=vel[4:7]  (4 objects)
        imem[538] = 32'h0041010B;  // VADD v2,v2,v4  // vel[0:3]+=gravity
        imem[539] = 32'h0041818B;  // VADD v3,v3,v4  // vel[4:7]+=gravity
        imem[540] = 32'h0000006F;  // jal x0,0  // halt

        //  
        
        $display("        GAME PHYSICS BENCHMARK: 8 Falling Objects        ");
        $display("        4 physics frames  ·  pos_y += vel_y  ·  gravity  ");
       
        $display("");
        $display("Initial state:");
        $display("  pos_y = [100, 90, 80, 70, 60, 50, 40, 30]");
        $display("  vel_y = [-5, -5, -5, -5, -5, -5, -5, -5]");
        $display("  gravity = -2 per frame");

        //   Run scalar  
        do_reset(32'h400);
        cycle_count = 0;
        run_until_halt(400);

        begin
            int unsigned scalar_cycles;
            scalar_cycles = cycle_count;

            $display("");
             
            $display("   SCALAR  (one object per instruction) ");
            

            check32("pos[0] (x1)",
                dut.decode_and_writeback_m.reg_file[1],
                32'h00000044);  // = 68
            check32("pos[1] (x2)",
                dut.decode_and_writeback_m.reg_file[2],
                32'h0000003A);  // = 58
            check32("pos[2] (x3)",
                dut.decode_and_writeback_m.reg_file[3],
                32'h00000030);  // = 48
            check32("pos[3] (x4)",
                dut.decode_and_writeback_m.reg_file[4],
                32'h00000026);  // = 38
            check32("pos[4] (x5)",
                dut.decode_and_writeback_m.reg_file[5],
                32'h0000001C);  // = 28
            check32("pos[5] (x6)",
                dut.decode_and_writeback_m.reg_file[6],
                32'h00000012);  // = 18
            check32("pos[6] (x7)",
                dut.decode_and_writeback_m.reg_file[7],
                32'h00000008);  // = 8
            check32("pos[7] (x8)",
                dut.decode_and_writeback_m.reg_file[8],
                32'hFFFFFFFE);  // = -2

            $display("");
            $display("  Scalar cycles: %0d", scalar_cycles);
            $display("  Instructions:  82 instructions for 8 objects × 4 frames");

            //   Run SIMD  
            do_reset(32'h800);

            // Initialize vector registers:
            // v0 = pos_y of objects 0-3  {lane3=obj3, ..., lane0=obj0}
            vec_init(3'd0, {32'd70, 32'd80, 32'd90, 32'd100});
            vec_init(3'd1, {32'd30, 32'd40, 32'd50, 32'd60});
            // v2 = vel_y of objects 0-3 (all -5 = 0xFFFFFFFB)
            vec_init(3'd2, {32'hFFFFFFFB, 32'hFFFFFFFB, 32'hFFFFFFFB, 32'hFFFFFFFB});
            vec_init(3'd3, {32'hFFFFFFFB, 32'hFFFFFFFB, 32'hFFFFFFFB, 32'hFFFFFFFB});
            // v4 = gravity vector (all -2 = 0xFFFFFFFE)
            vec_init(3'd4, {32'hFFFFFFFE, 32'hFFFFFFFE, 32'hFFFFFFFE, 32'hFFFFFFFE});

            cycle_count = 0;
            run_until_halt(300);

            begin
                int unsigned simd_cycles;
                real speedup;
                simd_cycles = cycle_count;
                speedup = real'(scalar_cycles) / real'(simd_cycles);

 
                $display("   SIMD    (4 objects per instruction)  ");
 

                $display("  v0 = pos_y of objects 0-3:");
                $display("    lane0 (obj0) = %0d",
                    dut.decode_and_writeback_m.vec_rf.regs[0][31:0]);
                $display("    lane1 (obj1) = %0d",
                    dut.decode_and_writeback_m.vec_rf.regs[0][63:32]);
                $display("    lane2 (obj2) = %0d",
                    dut.decode_and_writeback_m.vec_rf.regs[0][95:64]);
                $display("    lane3 (obj3) = %0d",
                    dut.decode_and_writeback_m.vec_rf.regs[0][127:96]);
                $display("  v1 = pos_y of objects 4-7:");
                $display("    lane0 (obj4) = %0d",
                    dut.decode_and_writeback_m.vec_rf.regs[1][31:0]);
                $display("    lane1 (obj5) = %0d",
                    dut.decode_and_writeback_m.vec_rf.regs[1][63:32]);
                $display("    lane2 (obj6) = %0d",
                    dut.decode_and_writeback_m.vec_rf.regs[1][95:64]);

                $display("    lane3 (obj7) = %0d (expected -2, shows as large unsigned)",
                    dut.decode_and_writeback_m.vec_rf.regs[1][127:96]);

                // Correctness checks
                if (dut.decode_and_writeback_m.vec_rf.regs[0][31:0] === 32'h00000044)
                    $display("  PASS  SIMD obj0 pos = 68");
                else
                    $display("  FAIL  SIMD obj0 pos: got %0d, expected 68", dut.decode_and_writeback_m.vec_rf.regs[0][31:0]);
                if (dut.decode_and_writeback_m.vec_rf.regs[0][63:32] === 32'h0000003A)
                    $display("  PASS  SIMD obj1 pos = 58");
                else
                    $display("  FAIL  SIMD obj1 pos: got %0d, expected 58", dut.decode_and_writeback_m.vec_rf.regs[0][63:32]);
                if (dut.decode_and_writeback_m.vec_rf.regs[0][95:64] === 32'h00000030)
                    $display("  PASS  SIMD obj2 pos = 48");
                else
                    $display("  FAIL  SIMD obj2 pos: got %0d, expected 48", dut.decode_and_writeback_m.vec_rf.regs[0][95:64]);
                if (dut.decode_and_writeback_m.vec_rf.regs[0][127:96] === 32'h00000026)
                    $display("  PASS  SIMD obj3 pos = 38");
                else
                    $display("  FAIL  SIMD obj3 pos: got %0d, expected 38", dut.decode_and_writeback_m.vec_rf.regs[0][127:96]);
                if (dut.decode_and_writeback_m.vec_rf.regs[1][31:0] === 32'h0000001C)
                    $display("  PASS  SIMD obj4 pos = 28");
                else
                    $display("  FAIL  SIMD obj4 pos: got %0d, expected 28", dut.decode_and_writeback_m.vec_rf.regs[1][31:0]);
                if (dut.decode_and_writeback_m.vec_rf.regs[1][63:32] === 32'h00000012)
                    $display("  PASS  SIMD obj5 pos = 18");
                else
                    $display("  FAIL  SIMD obj5 pos: got %0d, expected 18", dut.decode_and_writeback_m.vec_rf.regs[1][63:32]);
                if (dut.decode_and_writeback_m.vec_rf.regs[1][95:64] === 32'h00000008)
                    $display("  PASS  SIMD obj6 pos = 8");
                else
                    $display("  FAIL  SIMD obj6 pos: got %0d, expected 8", dut.decode_and_writeback_m.vec_rf.regs[1][95:64]);
                if (dut.decode_and_writeback_m.vec_rf.regs[1][127:96] === 32'hFFFFFFFE)
                    $display("  PASS  SIMD obj7 pos = -2");
                else
                    $display("  FAIL  SIMD obj7 pos: got %0d, expected -2", dut.decode_and_writeback_m.vec_rf.regs[1][127:96]);

                $display("");
                $display("  SIMD cycles:   %0d", simd_cycles);
                $display("  Instructions:  29 (incl startup NOPs)");
                $display("  Real work:     16 VADDs for 8 objects × 4 frames");

                $display("");
 
                $display("                    COMPARISON                             ");
 
                $display("   Scalar cycles:   %3d  (%2d compute instructions)        ", scalar_cycles, 64);
                $display("   SIMD cycles:     %3d  (%2d compute instructions)        ", simd_cycles, 16);
                $display("   Speedup:        %.2fx                                 ", speedup);
                $display("   Instruction reduction: 4x  (64 scalar → 16 SIMD)      ");
                $display("");
                $display("This is what happens in game engines every frame:");
                $display("Physics, particles, cloth sim — all data-parallel loops");
                $display("that SIMD accelerates the same way.");

            end
        end

        $finish;
    end

endmodule