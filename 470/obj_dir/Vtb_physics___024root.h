// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_physics.h for the primary calling header

#ifndef VERILATED_VTB_PHYSICS___024ROOT_H_
#define VERILATED_VTB_PHYSICS___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_physics__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_physics___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_physics__DOT__clk;
        CData/*0:0*/ tb_physics__DOT__reset;
        CData/*2:0*/ tb_physics__DOT__vec_test_init_idx;
        CData/*0:0*/ tb_physics__DOT__vec_test_init_en;
        CData/*1:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in;
        CData/*0:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream;
        CData/*0:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__issued;
        CData/*0:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid;
        CData/*6:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_4__decode_funct7;
        CData/*0:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_3__decode_writeback;
        CData/*2:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_1__decode_funct3;
        CData/*4:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_0__decode_rd;
        CData/*1:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__decode_signal_in;
        CData/*4:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rs;
        CData/*0:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid;
        CData/*0:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv;
        CData/*4:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1;
        CData/*4:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2;
        CData/*3:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q;
        CData/*2:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__format;
        CData/*0:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb;
        CData/*3:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_6__shuffle_store_mask;
        CData/*3:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_5__memory_mask;
        CData/*1:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_4__cast_to_memory_op;
        CData/*3:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_2__shuffle_store_mask;
        CData/*3:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_1__memory_mask;
        CData/*1:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_0__cast_to_memory_op;
        CData/*1:0*/ tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_1__cast_to_memory_op;
        CData/*2:0*/ __Vfunc_cast_to_memory_op__34__f3;
        CData/*1:0*/ __Vfunc_memory_mask__35__op;
        CData/*3:0*/ __Vfunc_shuffle_store_mask__36__mask;
        CData/*2:0*/ __Vfunc_cast_to_memory_op__38__f3;
        CData/*1:0*/ __Vfunc_memory_mask__39__op;
        CData/*3:0*/ __Vfunc_shuffle_store_mask__40__mask;
        CData/*2:0*/ __Vfunc_cast_to_memory_op__42__f3;
        CData/*1:0*/ __Vfunc_subset_load_data__43__op;
        CData/*1:0*/ __Vtrigprevexpr___TOP__tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in__0;
        CData/*0:0*/ __VstlDidInit;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_physics__DOT__clk__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VinactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        IData/*31:0*/ tb_physics__DOT__reset_pc;
        VlWide<4>/*127:0*/ tb_physics__DOT__vec_test_init_data;
        IData/*31:0*/ tb_physics__DOT__cycle_count;
        IData/*31:0*/ tb_physics__DOT__unnamedblk3__DOT__scalar_cycles;
        IData/*31:0*/ tb_physics__DOT__unnamedblk3__DOT__unnamedblk4__DOT__simd_cycles;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_pc;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__issued_fetch_pc;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_read;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__unnamedblk2__DOT__memory_read;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_2__decode_imm;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rd;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__pc;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__next_pc_comb;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb;
        VlWide<4>/*127:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1;
    };
    struct {
        IData/*31:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd2;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_3__shuffle_store_data;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd1;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_2__subset_load_data;
        IData/*31:0*/ tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_0__shuffle_load_data;
        IData/*31:0*/ __Vfunc_shuffle_store_data__17__Vfuncout;
        IData/*31:0*/ __Vfunc_shuffle_store_data__17__data;
        IData/*31:0*/ __Vfunc_shuffle_store_data__17__addr;
        IData/*31:0*/ __Vfunc_shuffle_store_mask__36__addr;
        IData/*31:0*/ __Vfunc_shuffle_store_data__37__data;
        IData/*31:0*/ __Vfunc_shuffle_store_data__37__addr;
        IData/*31:0*/ __Vfunc_shuffle_store_mask__40__addr;
        IData/*31:0*/ __Vfunc_shuffle_load_data__41__data;
        IData/*31:0*/ __Vfunc_shuffle_load_data__41__addr;
        IData/*31:0*/ __Vfunc_subset_load_data__43__data;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        VlWide<3>/*81:0*/ tb_physics__DOT__inst_mem_req;
        VlWide<3>/*81:0*/ tb_physics__DOT__data_mem_req;
        VlWide<3>/*73:0*/ tb_physics__DOT__inst_mem_rsp;
        VlWide<3>/*73:0*/ tb_physics__DOT__data_mem_rsp;
        VlWide<3>/*64:0*/ tb_physics__DOT__dut__DOT__fetched_instruction;
        VlWide<15>/*461:0*/ tb_physics__DOT__dut__DOT__decoded_instruction;
        VlWide<6>/*170:0*/ tb_physics__DOT__dut__DOT__writeback_instruction;
        VlWide<8>/*252:0*/ tb_physics__DOT__dut__DOT__executed_instruction;
        QData/*33:0*/ tb_physics__DOT__dut__DOT__pc_control;
        VlWide<8>/*242:0*/ tb_physics__DOT__dut__DOT__memory_instruction;
        QData/*32:0*/ tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in;
        QData/*37:0*/ tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out;
        QData/*63:0*/ tb_physics__DOT__dut__DOT__execute_m__DOT__exec_result_comb;
        VlUnpacked<IData/*31:0*/, 1024> tb_physics__DOT__imem;
        VlUnpacked<IData/*31:0*/, 32> tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file;
        VlUnpacked<VlWide<4>/*127:0*/, 8> tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs;
        VlUnpacked<QData/*63:0*/, 2> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 7> __Vm_traceActivity;
    };
    double tb_physics__DOT__unnamedblk3__DOT__unnamedblk4__DOT__speedup;
    std::string __Vtask_tb_physics__DOT__check32__2__label;
    std::string __Vtask_tb_physics__DOT__check32__3__label;
    std::string __Vtask_tb_physics__DOT__check32__4__label;
    std::string __Vtask_tb_physics__DOT__check32__5__label;
    std::string __Vtask_tb_physics__DOT__check32__6__label;
    std::string __Vtask_tb_physics__DOT__check32__7__label;
    std::string __Vtask_tb_physics__DOT__check32__8__label;
    std::string __Vtask_tb_physics__DOT__check32__9__label;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h1de48bed__0;
    VlTriggerScheduler __VtrigSched_h1de488ad__0;

    // INTERNAL VARIABLES
    Vtb_physics__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_physics___024root(Vtb_physics__Syms* symsp, const char* namep);
    ~Vtb_physics___024root();
    VL_UNCOPYABLE(Vtb_physics___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
