// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf);
VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf);
VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1(Vtb_core___024root* vlSelf);

void Vtb_core___024root___eval_initial(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_core___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    Vtb_core___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_core___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(Vtb_core___024root* vlSelf, const char* __VeventDescription);
void Vtb_core___024root____VbeforeTrig_hc7a2cf33__0(Vtb_core___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_core__DOT__unnamedblk3__DOT__i;
    tb_core__DOT__unnamedblk3__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__do_reset__0__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_core__DOT__do_reset__0__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__run_until_halt__1__max_cycles;
    __Vtask_tb_core__DOT__run_until_halt__1__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__run_until_halt__1__unnamedblk2__DOT__c;
    __Vtask_tb_core__DOT__run_until_halt__1__unnamedblk2__DOT__c = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__run_until_halt__1__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_tb_core__DOT__run_until_halt__1__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__2__got;
    __Vtask_tb_core__DOT__check32__2__got = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__2__expected;
    __Vtask_tb_core__DOT__check32__2__expected = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__3__got;
    __Vtask_tb_core__DOT__check32__3__got = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__3__expected;
    __Vtask_tb_core__DOT__check32__3__expected = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__4__got;
    __Vtask_tb_core__DOT__check32__4__got = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__4__expected;
    __Vtask_tb_core__DOT__check32__4__expected = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__5__got;
    __Vtask_tb_core__DOT__check32__5__got = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__5__expected;
    __Vtask_tb_core__DOT__check32__5__expected = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__6__got;
    __Vtask_tb_core__DOT__check32__6__got = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__6__expected;
    __Vtask_tb_core__DOT__check32__6__expected = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__7__got;
    __Vtask_tb_core__DOT__check32__7__got = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__7__expected;
    __Vtask_tb_core__DOT__check32__7__expected = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__8__got;
    __Vtask_tb_core__DOT__check32__8__got = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__8__expected;
    __Vtask_tb_core__DOT__check32__8__expected = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__9__got;
    __Vtask_tb_core__DOT__check32__9__got = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__check32__9__expected;
    __Vtask_tb_core__DOT__check32__9__expected = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__do_reset__10__pc;
    __Vtask_tb_core__DOT__do_reset__10__pc = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__do_reset__10__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_tb_core__DOT__do_reset__10__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    CData/*2:0*/ __Vtask_tb_core__DOT__vec_init__11__idx;
    __Vtask_tb_core__DOT__vec_init__11__idx = 0;
    VlWide<4>/*127:0*/ __Vtask_tb_core__DOT__vec_init__11__val;
    VL_ZERO_W(128, __Vtask_tb_core__DOT__vec_init__11__val);
    CData/*2:0*/ __Vtask_tb_core__DOT__vec_init__12__idx;
    __Vtask_tb_core__DOT__vec_init__12__idx = 0;
    VlWide<4>/*127:0*/ __Vtask_tb_core__DOT__vec_init__12__val;
    VL_ZERO_W(128, __Vtask_tb_core__DOT__vec_init__12__val);
    IData/*31:0*/ __Vtask_tb_core__DOT__run_until_halt__13__max_cycles;
    __Vtask_tb_core__DOT__run_until_halt__13__max_cycles = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__run_until_halt__13__unnamedblk2__DOT__c;
    __Vtask_tb_core__DOT__run_until_halt__13__unnamedblk2__DOT__c = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__run_until_halt__13__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1;
    __Vtask_tb_core__DOT__run_until_halt__13__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    VlWide<4>/*127:0*/ __Vtask_tb_core__DOT__check128__14__got;
    VL_ZERO_W(128, __Vtask_tb_core__DOT__check128__14__got);
    VlWide<4>/*127:0*/ __Vtask_tb_core__DOT__check128__14__expected;
    VL_ZERO_W(128, __Vtask_tb_core__DOT__check128__14__expected);
    VlWide<4>/*127:0*/ __Vtask_tb_core__DOT__check128__15__got;
    VL_ZERO_W(128, __Vtask_tb_core__DOT__check128__15__got);
    VlWide<4>/*127:0*/ __Vtask_tb_core__DOT__check128__15__expected;
    VL_ZERO_W(128, __Vtask_tb_core__DOT__check128__15__expected);
    VlWide<4>/*127:0*/ __Vtask_tb_core__DOT__check128__16__got;
    VL_ZERO_W(128, __Vtask_tb_core__DOT__check128__16__got);
    VlWide<4>/*127:0*/ __Vtask_tb_core__DOT__check128__16__expected;
    VL_ZERO_W(128, __Vtask_tb_core__DOT__check128__16__expected);
    // Body
    vlSelfRef.tb_core__DOT__pass_count = 0U;
    vlSelfRef.tb_core__DOT__fail_count = 0U;
    tb_core__DOT__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000400U, tb_core__DOT__unnamedblk3__DOT__i)) {
        vlSelfRef.tb_core__DOT__imem[(0x000003ffU & tb_core__DOT__unnamedblk3__DOT__i)] = 0x0000006fU;
        vlSelfRef.tb_core__DOT__dmem[(0x000003ffU & tb_core__DOT__unnamedblk3__DOT__i)] = 0U;
        tb_core__DOT__unnamedblk3__DOT__i = ((IData)(1U) 
                                             + tb_core__DOT__unnamedblk3__DOT__i);
    }
    VL_WRITEF_NX("\n\342\225\224\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\227\n\342\225\221  PROGRAM 1: Scalar RV32I                        \342\225\221\n\342\225\232\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\235\n",0);
    vlSelfRef.tb_core__DOT__imem[0U] = 0x00500093U;
    vlSelfRef.tb_core__DOT__imem[1U] = 0x00a00113U;
    vlSelfRef.tb_core__DOT__imem[2U] = 0x002081b3U;
    vlSelfRef.tb_core__DOT__imem[3U] = 0x00300213U;
    vlSelfRef.tb_core__DOT__imem[4U] = 0x00402023U;
    vlSelfRef.tb_core__DOT__imem[5U] = 0x00002283U;
    vlSelfRef.tb_core__DOT__imem[6U] = 0x00108463U;
    vlSelfRef.tb_core__DOT__imem[7U] = 0x06300313U;
    vlSelfRef.tb_core__DOT__imem[8U] = 0x02a00393U;
    vlSelfRef.tb_core__DOT__imem[9U] = 0x0000006fU;
    vlSelfRef.tb_core__DOT__reset = 1U;
    vlSelfRef.tb_core__DOT__reset_pc = 0U;
    __Vtask_tb_core__DOT__do_reset__0__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_core__DOT__do_reset__0__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(vlSelf, 
                                                       "@(posedge tb_core.clk)");
        co_await vlSelfRef.__VtrigSched_hc7a2ce5f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_core.clk)", 
                                                             "tb_core.sv", 
                                                             164);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_core__DOT__do_reset__0__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (__Vtask_tb_core__DOT__do_reset__0__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    Vtb_core___024root____VbeforeTrig_hc7a2cf33__0(vlSelf, 
                                                   "@(negedge tb_core.clk)");
    co_await vlSelfRef.__VtrigSched_hc7a2cf33__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core.clk)", 
                                                         "tb_core.sv", 
                                                         165);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.tb_core__DOT__reset = 0U;
    __Vtask_tb_core__DOT__run_until_halt__1__max_cycles = 0x000000c8U;
    __Vtask_tb_core__DOT__run_until_halt__1__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    __Vtask_tb_core__DOT__run_until_halt__1__unnamedblk2__DOT__c = 0U;
    __Vtask_tb_core__DOT__run_until_halt__1__unnamedblk2__DOT__c = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb_core__DOT__run_until_halt__1__unnamedblk2__DOT__c, __Vtask_tb_core__DOT__run_until_halt__1__max_cycles)) {
            Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(vlSelf, 
                                                           "@(posedge tb_core.clk)");
            co_await vlSelfRef.__VtrigSched_hc7a2ce5f__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_core.clk)", 
                                                                 "tb_core.sv", 
                                                                 172);
            vlSelfRef.__Vm_traceActivity[3U] = 1U;
            if (((vlSelfRef.tb_core__DOT__inst_mem_req[1U] 
                  >> 0x00000011U) & (0x0000006fU == vlSelfRef.tb_core__DOT__imem
                                     [(0x000003ffU 
                                       & (vlSelfRef.tb_core__DOT__inst_mem_req[1U] 
                                          >> 0x00000014U))]))) {
                goto __Vlabel0;
            }
            __Vtask_tb_core__DOT__run_until_halt__1__unnamedblk2__DOT__c 
                = ((IData)(1U) + __Vtask_tb_core__DOT__run_until_halt__1__unnamedblk2__DOT__c);
        }
        __Vlabel0: ;
    }
    __Vtask_tb_core__DOT__run_until_halt__1__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, __Vtask_tb_core__DOT__run_until_halt__1__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(vlSelf, 
                                                       "@(posedge tb_core.clk)");
        co_await vlSelfRef.__VtrigSched_hc7a2ce5f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_core.clk)", 
                                                             "tb_core.sv", 
                                                             177);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_core__DOT__run_until_halt__1__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (__Vtask_tb_core__DOT__run_until_halt__1__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    VL_WRITEF_NX("\n  -- Results --\n",0);
    __Vtask_tb_core__DOT__check32__2__expected = 5U;
    __Vtask_tb_core__DOT__check32__2__got = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[1U];
    vlSelfRef.__Vtask_tb_core__DOT__check32__2__label = "x1 (addi 5)"s;
    if ((__Vtask_tb_core__DOT__check32__2__got == __Vtask_tb_core__DOT__check32__2__expected)) {
        VL_WRITEF_NX("  PASS  %-35s got=%0d\n",2, 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__2__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__2__got);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %-35s got=%0d  expected=%0d\n",3
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__2__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__2__got
                     , '#',32,__Vtask_tb_core__DOT__check32__2__expected);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check32__3__expected = 0x0000000aU;
    __Vtask_tb_core__DOT__check32__3__got = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[2U];
    vlSelfRef.__Vtask_tb_core__DOT__check32__3__label = "x2 (addi 10)"s;
    if ((__Vtask_tb_core__DOT__check32__3__got == __Vtask_tb_core__DOT__check32__3__expected)) {
        VL_WRITEF_NX("  PASS  %-35s got=%0d\n",2, 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__3__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__3__got);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %-35s got=%0d  expected=%0d\n",3
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__3__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__3__got
                     , '#',32,__Vtask_tb_core__DOT__check32__3__expected);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check32__4__expected = 0x0000000fU;
    __Vtask_tb_core__DOT__check32__4__got = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[3U];
    vlSelfRef.__Vtask_tb_core__DOT__check32__4__label = "x3 (add x1+x2=15)"s;
    if ((__Vtask_tb_core__DOT__check32__4__got == __Vtask_tb_core__DOT__check32__4__expected)) {
        VL_WRITEF_NX("  PASS  %-35s got=%0d\n",2, 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__4__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__4__got);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %-35s got=%0d  expected=%0d\n",3
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__4__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__4__got
                     , '#',32,__Vtask_tb_core__DOT__check32__4__expected);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check32__5__expected = 3U;
    __Vtask_tb_core__DOT__check32__5__got = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[4U];
    vlSelfRef.__Vtask_tb_core__DOT__check32__5__label = "x4 (addi 3)"s;
    if ((__Vtask_tb_core__DOT__check32__5__got == __Vtask_tb_core__DOT__check32__5__expected)) {
        VL_WRITEF_NX("  PASS  %-35s got=%0d\n",2, 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__5__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__5__got);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %-35s got=%0d  expected=%0d\n",3
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__5__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__5__got
                     , '#',32,__Vtask_tb_core__DOT__check32__5__expected);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check32__6__expected = 3U;
    __Vtask_tb_core__DOT__check32__6__got = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[5U];
    vlSelfRef.__Vtask_tb_core__DOT__check32__6__label = "x5 (lw from dmem[0])"s;
    if ((__Vtask_tb_core__DOT__check32__6__got == __Vtask_tb_core__DOT__check32__6__expected)) {
        VL_WRITEF_NX("  PASS  %-35s got=%0d\n",2, 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__6__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__6__got);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %-35s got=%0d  expected=%0d\n",3
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__6__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__6__got
                     , '#',32,__Vtask_tb_core__DOT__check32__6__expected);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check32__7__expected = 0U;
    __Vtask_tb_core__DOT__check32__7__got = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[6U];
    vlSelfRef.__Vtask_tb_core__DOT__check32__7__label = "x6 (should be 0, branch skipped)"s;
    if ((__Vtask_tb_core__DOT__check32__7__got == __Vtask_tb_core__DOT__check32__7__expected)) {
        VL_WRITEF_NX("  PASS  %-35s got=%0d\n",2, 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__7__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__7__got);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %-35s got=%0d  expected=%0d\n",3
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__7__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__7__got
                     , '#',32,__Vtask_tb_core__DOT__check32__7__expected);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check32__8__expected = 0x0000002aU;
    __Vtask_tb_core__DOT__check32__8__got = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[7U];
    vlSelfRef.__Vtask_tb_core__DOT__check32__8__label = "x7 (branch target=42)"s;
    if ((__Vtask_tb_core__DOT__check32__8__got == __Vtask_tb_core__DOT__check32__8__expected)) {
        VL_WRITEF_NX("  PASS  %-35s got=%0d\n",2, 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__8__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__8__got);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %-35s got=%0d  expected=%0d\n",3
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__8__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__8__got
                     , '#',32,__Vtask_tb_core__DOT__check32__8__expected);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check32__9__expected = 3U;
    __Vtask_tb_core__DOT__check32__9__got = vlSelfRef.tb_core__DOT__dmem[0U];
    vlSelfRef.__Vtask_tb_core__DOT__check32__9__label = "dmem[0] = 3"s;
    if ((__Vtask_tb_core__DOT__check32__9__got == __Vtask_tb_core__DOT__check32__9__expected)) {
        VL_WRITEF_NX("  PASS  %-35s got=%0d\n",2, 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__9__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__9__got);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %-35s got=%0d  expected=%0d\n",3
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check32__9__label)
                     , '#',32,__Vtask_tb_core__DOT__check32__9__got
                     , '#',32,__Vtask_tb_core__DOT__check32__9__expected);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    VL_WRITEF_NX("\n\342\225\224\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\227\n\342\225\221  PROGRAM 2: Vector SIMD                         \342\225\221\n\342\225\232\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\235\n",0);
    vlSelfRef.tb_core__DOT__imem[64U] = 0x00000013U;
    vlSelfRef.tb_core__DOT__imem[65U] = 0x00000013U;
    vlSelfRef.tb_core__DOT__imem[66U] = 0x00000013U;
    vlSelfRef.tb_core__DOT__imem[67U] = 0x00000013U;
    vlSelfRef.tb_core__DOT__imem[68U] = 0x0010010bU;
    vlSelfRef.tb_core__DOT__imem[69U] = 0x0010118bU;
    vlSelfRef.tb_core__DOT__imem[70U] = 0x0010a20bU;
    vlSelfRef.tb_core__DOT__imem[71U] = 0x0000006fU;
    __Vtask_tb_core__DOT__do_reset__10__pc = 0x00000100U;
    __Vtask_tb_core__DOT__do_reset__10__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    vlSelfRef.tb_core__DOT__reset = 1U;
    vlSelfRef.tb_core__DOT__reset_pc = __Vtask_tb_core__DOT__do_reset__10__pc;
    __Vtask_tb_core__DOT__do_reset__10__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, __Vtask_tb_core__DOT__do_reset__10__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(vlSelf, 
                                                       "@(posedge tb_core.clk)");
        co_await vlSelfRef.__VtrigSched_hc7a2ce5f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_core.clk)", 
                                                             "tb_core.sv", 
                                                             164);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_core__DOT__do_reset__10__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (__Vtask_tb_core__DOT__do_reset__10__tb_core__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    Vtb_core___024root____VbeforeTrig_hc7a2cf33__0(vlSelf, 
                                                   "@(negedge tb_core.clk)");
    co_await vlSelfRef.__VtrigSched_hc7a2cf33__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core.clk)", 
                                                         "tb_core.sv", 
                                                         165);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.tb_core__DOT__reset = 0U;
    __Vtask_tb_core__DOT__vec_init__11__val[0U] = 0x00000028U;
    __Vtask_tb_core__DOT__vec_init__11__val[1U] = 0x0000001eU;
    __Vtask_tb_core__DOT__vec_init__11__val[2U] = 0x00000014U;
    __Vtask_tb_core__DOT__vec_init__11__val[3U] = 0x0000000aU;
    __Vtask_tb_core__DOT__vec_init__11__idx = 0U;
    Vtb_core___024root____VbeforeTrig_hc7a2cf33__0(vlSelf, 
                                                   "@(negedge tb_core.clk)");
    co_await vlSelfRef.__VtrigSched_hc7a2cf33__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core.clk)", 
                                                         "tb_core.sv", 
                                                         151);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.tb_core__DOT__vec_test_init_en = 1U;
    vlSelfRef.tb_core__DOT__vec_test_init_idx = __Vtask_tb_core__DOT__vec_init__11__idx;
    vlSelfRef.tb_core__DOT__vec_test_init_data[0U] 
        = __Vtask_tb_core__DOT__vec_init__11__val[0U];
    vlSelfRef.tb_core__DOT__vec_test_init_data[1U] 
        = __Vtask_tb_core__DOT__vec_init__11__val[1U];
    vlSelfRef.tb_core__DOT__vec_test_init_data[2U] 
        = __Vtask_tb_core__DOT__vec_init__11__val[2U];
    vlSelfRef.tb_core__DOT__vec_test_init_data[3U] 
        = __Vtask_tb_core__DOT__vec_init__11__val[3U];
    Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(vlSelf, 
                                                   "@(posedge tb_core.clk)");
    co_await vlSelfRef.__VtrigSched_hc7a2ce5f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_core.clk)", 
                                                         "tb_core.sv", 
                                                         155);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "tb_core.sv", 
                                         156);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.tb_core__DOT__vec_test_init_en = 0U;
    __Vtask_tb_core__DOT__vec_init__12__val[0U] = 4U;
    __Vtask_tb_core__DOT__vec_init__12__val[1U] = 3U;
    __Vtask_tb_core__DOT__vec_init__12__val[2U] = 2U;
    __Vtask_tb_core__DOT__vec_init__12__val[3U] = 1U;
    __Vtask_tb_core__DOT__vec_init__12__idx = 1U;
    Vtb_core___024root____VbeforeTrig_hc7a2cf33__0(vlSelf, 
                                                   "@(negedge tb_core.clk)");
    co_await vlSelfRef.__VtrigSched_hc7a2cf33__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_core.clk)", 
                                                         "tb_core.sv", 
                                                         151);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.tb_core__DOT__vec_test_init_en = 1U;
    vlSelfRef.tb_core__DOT__vec_test_init_idx = __Vtask_tb_core__DOT__vec_init__12__idx;
    vlSelfRef.tb_core__DOT__vec_test_init_data[0U] 
        = __Vtask_tb_core__DOT__vec_init__12__val[0U];
    vlSelfRef.tb_core__DOT__vec_test_init_data[1U] 
        = __Vtask_tb_core__DOT__vec_init__12__val[1U];
    vlSelfRef.tb_core__DOT__vec_test_init_data[2U] 
        = __Vtask_tb_core__DOT__vec_init__12__val[2U];
    vlSelfRef.tb_core__DOT__vec_test_init_data[3U] 
        = __Vtask_tb_core__DOT__vec_init__12__val[3U];
    Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(vlSelf, 
                                                   "@(posedge tb_core.clk)");
    co_await vlSelfRef.__VtrigSched_hc7a2ce5f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_core.clk)", 
                                                         "tb_core.sv", 
                                                         155);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "tb_core.sv", 
                                         156);
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.tb_core__DOT__vec_test_init_en = 0U;
    __Vtask_tb_core__DOT__run_until_halt__13__max_cycles = 0x000000c8U;
    __Vtask_tb_core__DOT__run_until_halt__13__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    __Vtask_tb_core__DOT__run_until_halt__13__unnamedblk2__DOT__c = 0U;
    __Vtask_tb_core__DOT__run_until_halt__13__unnamedblk2__DOT__c = 0U;
    {
        while (VL_LTS_III(32, __Vtask_tb_core__DOT__run_until_halt__13__unnamedblk2__DOT__c, __Vtask_tb_core__DOT__run_until_halt__13__max_cycles)) {
            Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(vlSelf, 
                                                           "@(posedge tb_core.clk)");
            co_await vlSelfRef.__VtrigSched_hc7a2ce5f__0.trigger(0U, 
                                                                 nullptr, 
                                                                 "@(posedge tb_core.clk)", 
                                                                 "tb_core.sv", 
                                                                 172);
            vlSelfRef.__Vm_traceActivity[3U] = 1U;
            if (((vlSelfRef.tb_core__DOT__inst_mem_req[1U] 
                  >> 0x00000011U) & (0x0000006fU == vlSelfRef.tb_core__DOT__imem
                                     [(0x000003ffU 
                                       & (vlSelfRef.tb_core__DOT__inst_mem_req[1U] 
                                          >> 0x00000014U))]))) {
                goto __Vlabel1;
            }
            __Vtask_tb_core__DOT__run_until_halt__13__unnamedblk2__DOT__c 
                = ((IData)(1U) + __Vtask_tb_core__DOT__run_until_halt__13__unnamedblk2__DOT__c);
        }
        __Vlabel1: ;
    }
    __Vtask_tb_core__DOT__run_until_halt__13__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x0000000aU;
    while (VL_LTS_III(32, 0U, __Vtask_tb_core__DOT__run_until_halt__13__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(vlSelf, 
                                                       "@(posedge tb_core.clk)");
        co_await vlSelfRef.__VtrigSched_hc7a2ce5f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_core.clk)", 
                                                             "tb_core.sv", 
                                                             177);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        __Vtask_tb_core__DOT__run_until_halt__13__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (__Vtask_tb_core__DOT__run_until_halt__13__tb_core__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    VL_WRITEF_NX("\n  -- Vector Register Results --\n  (layout: {lane3, lane2, lane1, lane0})\n\n",0);
    __Vtask_tb_core__DOT__check128__14__expected[0U] = 0x0000002cU;
    __Vtask_tb_core__DOT__check128__14__expected[1U] = 0x00000021U;
    __Vtask_tb_core__DOT__check128__14__expected[2U] = 0x00000016U;
    __Vtask_tb_core__DOT__check128__14__expected[3U] = 0x0000000bU;
    __Vtask_tb_core__DOT__check128__14__got[0U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[2U][0U];
    __Vtask_tb_core__DOT__check128__14__got[1U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[2U][1U];
    __Vtask_tb_core__DOT__check128__14__got[2U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[2U][2U];
    __Vtask_tb_core__DOT__check128__14__got[3U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[2U][3U];
    vlSelfRef.__Vtask_tb_core__DOT__check128__14__label = "v2 = VADD(v0, v1) \342\200\224 lane-wise add"s;
    if ((0U == ((((__Vtask_tb_core__DOT__check128__14__got[0U] 
                   ^ __Vtask_tb_core__DOT__check128__14__expected[0U]) 
                  | (__Vtask_tb_core__DOT__check128__14__got[1U] 
                     ^ __Vtask_tb_core__DOT__check128__14__expected[1U])) 
                 | (__Vtask_tb_core__DOT__check128__14__got[2U] 
                    ^ __Vtask_tb_core__DOT__check128__14__expected[2U])) 
                | (__Vtask_tb_core__DOT__check128__14__got[3U] 
                   ^ __Vtask_tb_core__DOT__check128__14__expected[3U])))) {
        VL_WRITEF_NX("  PASS  %s\n        = {%0d, %0d, %0d, %0d}\n",5
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check128__14__label)
                     , '#',32,__Vtask_tb_core__DOT__check128__14__got[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__got[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__got[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__got[0U]);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %s\n        got      = {%0d, %0d, %0d, %0d}\n        expected = {%0d, %0d, %0d, %0d}\n",9
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check128__14__label)
                     , '#',32,__Vtask_tb_core__DOT__check128__14__got[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__got[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__got[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__got[0U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__expected[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__expected[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__expected[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__14__expected[0U]);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check128__15__expected[0U] = 0x00000024U;
    __Vtask_tb_core__DOT__check128__15__expected[1U] = 0x0000001bU;
    __Vtask_tb_core__DOT__check128__15__expected[2U] = 0x00000012U;
    __Vtask_tb_core__DOT__check128__15__expected[3U] = 9U;
    __Vtask_tb_core__DOT__check128__15__got[0U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[3U][0U];
    __Vtask_tb_core__DOT__check128__15__got[1U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[3U][1U];
    __Vtask_tb_core__DOT__check128__15__got[2U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[3U][2U];
    __Vtask_tb_core__DOT__check128__15__got[3U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[3U][3U];
    vlSelfRef.__Vtask_tb_core__DOT__check128__15__label = "v3 = VSUB(v0, v1) \342\200\224 lane-wise subtract"s;
    if ((0U == ((((__Vtask_tb_core__DOT__check128__15__got[0U] 
                   ^ __Vtask_tb_core__DOT__check128__15__expected[0U]) 
                  | (__Vtask_tb_core__DOT__check128__15__got[1U] 
                     ^ __Vtask_tb_core__DOT__check128__15__expected[1U])) 
                 | (__Vtask_tb_core__DOT__check128__15__got[2U] 
                    ^ __Vtask_tb_core__DOT__check128__15__expected[2U])) 
                | (__Vtask_tb_core__DOT__check128__15__got[3U] 
                   ^ __Vtask_tb_core__DOT__check128__15__expected[3U])))) {
        VL_WRITEF_NX("  PASS  %s\n        = {%0d, %0d, %0d, %0d}\n",5
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check128__15__label)
                     , '#',32,__Vtask_tb_core__DOT__check128__15__got[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__got[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__got[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__got[0U]);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %s\n        got      = {%0d, %0d, %0d, %0d}\n        expected = {%0d, %0d, %0d, %0d}\n",9
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check128__15__label)
                     , '#',32,__Vtask_tb_core__DOT__check128__15__got[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__got[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__got[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__got[0U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__expected[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__expected[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__expected[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__15__expected[0U]);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    __Vtask_tb_core__DOT__check128__16__expected[0U] = 0x00000010U;
    __Vtask_tb_core__DOT__check128__16__expected[1U] = 9U;
    __Vtask_tb_core__DOT__check128__16__expected[2U] = 4U;
    __Vtask_tb_core__DOT__check128__16__expected[3U] = 1U;
    __Vtask_tb_core__DOT__check128__16__got[0U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[4U][0U];
    __Vtask_tb_core__DOT__check128__16__got[1U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[4U][1U];
    __Vtask_tb_core__DOT__check128__16__got[2U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[4U][2U];
    __Vtask_tb_core__DOT__check128__16__got[3U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[4U][3U];
    vlSelfRef.__Vtask_tb_core__DOT__check128__16__label = "v4 = VMUL(v1, v1) \342\200\224 lane-wise square"s;
    if ((0U == ((((__Vtask_tb_core__DOT__check128__16__got[0U] 
                   ^ __Vtask_tb_core__DOT__check128__16__expected[0U]) 
                  | (__Vtask_tb_core__DOT__check128__16__got[1U] 
                     ^ __Vtask_tb_core__DOT__check128__16__expected[1U])) 
                 | (__Vtask_tb_core__DOT__check128__16__got[2U] 
                    ^ __Vtask_tb_core__DOT__check128__16__expected[2U])) 
                | (__Vtask_tb_core__DOT__check128__16__got[3U] 
                   ^ __Vtask_tb_core__DOT__check128__16__expected[3U])))) {
        VL_WRITEF_NX("  PASS  %s\n        = {%0d, %0d, %0d, %0d}\n",5
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check128__16__label)
                     , '#',32,__Vtask_tb_core__DOT__check128__16__got[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__got[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__got[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__got[0U]);
        vlSelfRef.tb_core__DOT__pass_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__pass_count);
    } else {
        VL_WRITEF_NX("  FAIL  %s\n        got      = {%0d, %0d, %0d, %0d}\n        expected = {%0d, %0d, %0d, %0d}\n",9
                     , 'S',&(vlSelfRef.__Vtask_tb_core__DOT__check128__16__label)
                     , '#',32,__Vtask_tb_core__DOT__check128__16__got[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__got[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__got[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__got[0U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__expected[3U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__expected[2U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__expected[1U]
                     , '#',32,__Vtask_tb_core__DOT__check128__16__expected[0U]);
        vlSelfRef.tb_core__DOT__fail_count = ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__fail_count);
    }
    VL_WRITEF_NX("\n\342\225\224\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\227\n\342\225\221  FINAL RESULTS                                  \342\225\221\n\342\225\240\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\243\n\342\225\221  Passed: %-3d  Failed: %-3d                       \342\225\221\n",2
                 , '~',32,vlSelfRef.tb_core__DOT__pass_count
                 , '~',32,vlSelfRef.tb_core__DOT__fail_count);
    if ((0U == vlSelfRef.tb_core__DOT__fail_count)) {
        VL_WRITEF_NX("\342\225\221  ALL TESTS PASSED                               \342\225\221\n",0);
    } else {
        VL_WRITEF_NX("\342\225\221  SOME TESTS FAILED \342\200\224 check output above         \342\225\221\n",0);
    }
    VL_WRITEF_NX("\342\225\232\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\220\342\225\235\n\n",0);
    VL_FINISH_MT("tb_core.sv", 362, "");
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    co_return;
}

VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "tb_core.sv", 
                                             36);
        vlSelfRef.tb_core__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_core__DOT__clk)));
    }
    co_return;
}

void Vtb_core___024root___eval_triggers_vec__act(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers_vec__act\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                       << 3U) 
                                                      | (((~ (IData)(vlSelfRef.tb_core__DOT__clk)) 
                                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0)) 
                                                         << 2U)) 
                                                     | ((((IData)(vlSelfRef.tb_core__DOT__clk) 
                                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))) 
                                                         << 1U) 
                                                        | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in) 
                                                           != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in__0 
        = vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelfRef.tb_core__DOT__clk;
}

bool Vtb_core___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_core___024root___act_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___act_sequent__TOP__0\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    QData/*63:0*/ tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_3__cast_to_ext_operand;
    QData/*63:0*/ tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_2__cast_to_ext_operand;
    QData/*63:0*/ tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_1__cast_to_ext_operand;
    QData/*63:0*/ tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_0__cast_to_ext_operand;
    IData/*31:0*/ __Vfunc_cast_to_ext_operand__28__w;
    __Vfunc_cast_to_ext_operand__28__w = 0;
    IData/*31:0*/ __Vfunc_cast_to_ext_operand__29__w;
    __Vfunc_cast_to_ext_operand__29__w = 0;
    IData/*31:0*/ __Vfunc_cast_to_ext_operand__30__w;
    __Vfunc_cast_to_ext_operand__30__w = 0;
    QData/*63:0*/ __Vfunc_execute__31__Vfuncout;
    __Vfunc_execute__31__Vfuncout = 0;
    QData/*63:0*/ __Vfunc_execute__31__rd1;
    __Vfunc_execute__31__rd1 = 0;
    QData/*63:0*/ __Vfunc_execute__31__rd2;
    __Vfunc_execute__31__rd2 = 0;
    QData/*63:0*/ __Vfunc_execute__31__imm;
    __Vfunc_execute__31__imm = 0;
    IData/*31:0*/ __Vfunc_execute__31__pc;
    __Vfunc_execute__31__pc = 0;
    CData/*3:0*/ __Vfunc_execute__31__q;
    __Vfunc_execute__31__q = 0;
    CData/*2:0*/ __Vfunc_execute__31__f3;
    __Vfunc_execute__31__f3 = 0;
    CData/*6:0*/ __Vfunc_execute__31__f7;
    __Vfunc_execute__31__f7 = 0;
    QData/*63:0*/ __Vfunc_execute__31__res;
    __Vfunc_execute__31__res = 0;
    IData/*31:0*/ __Vfunc_cast_to_ext_operand__32__w;
    __Vfunc_cast_to_ext_operand__32__w = 0;
    IData/*31:0*/ __Vfunc_compute_next_pc__33__Vfuncout;
    __Vfunc_compute_next_pc__33__Vfuncout = 0;
    QData/*63:0*/ __Vfunc_compute_next_pc__33__rd1;
    __Vfunc_compute_next_pc__33__rd1 = 0;
    QData/*63:0*/ __Vfunc_compute_next_pc__33__exec_res;
    __Vfunc_compute_next_pc__33__exec_res = 0;
    IData/*31:0*/ __Vfunc_compute_next_pc__33__imm;
    __Vfunc_compute_next_pc__33__imm = 0;
    IData/*31:0*/ __Vfunc_compute_next_pc__33__pc;
    __Vfunc_compute_next_pc__33__pc = 0;
    CData/*3:0*/ __Vfunc_compute_next_pc__33__q;
    __Vfunc_compute_next_pc__33__q = 0;
    CData/*1:0*/ __VdfgRegularize_h6e95ff9d_0_1;
    __VdfgRegularize_h6e95ff9d_0_1 = 0;
    // Body
    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[0U] 
        = (IData)((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_read)) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc))));
    vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
        = (IData)(((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_read)) 
                     << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc))) 
                   >> 0x00000020U));
    vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[2U] 
        = vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid;
    if (((vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
          >> 9U) & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in) 
                    >> 1U))) {
        if ((1U & (~ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream) 
                      & (((vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] 
                           << 0x00000016U) | (vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                                              >> 0x0000000aU)) 
                         != vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc))))) {
            vlSelfRef.__Vfunc_shuffle_store_data__17__addr 
                = ((vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] 
                    << 0x00000016U) | (vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                                       >> 0x0000000aU));
            vlSelfRef.__Vfunc_shuffle_store_data__17__data 
                = ((vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                    << 0x00000017U) | (vlSelfRef.tb_core__DOT__inst_mem_rsp[0U] 
                                       >> 9U));
            vlSelfRef.__Vfunc_shuffle_store_data__17__Vfuncout 
                = ((2U & vlSelfRef.__Vfunc_shuffle_store_data__17__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_store_data__17__addr)
                        ? (vlSelfRef.__Vfunc_shuffle_store_data__17__data 
                           << 0x00000018U) : (vlSelfRef.__Vfunc_shuffle_store_data__17__data 
                                              << 0x00000010U))
                    : ((1U & vlSelfRef.__Vfunc_shuffle_store_data__17__addr)
                        ? (vlSelfRef.__Vfunc_shuffle_store_data__17__data 
                           << 8U) : vlSelfRef.__Vfunc_shuffle_store_data__17__data));
            vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read 
                = vlSelfRef.__Vfunc_shuffle_store_data__17__Vfuncout;
            vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[0U] 
                = (IData)((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read)) 
                            << 0x00000020U) | (QData)((IData)(
                                                              ((vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] 
                                                                << 0x00000016U) 
                                                               | (vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                                                                  >> 0x0000000aU))))));
            vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                = (IData)(((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read)) 
                             << 0x00000020U) | (QData)((IData)(
                                                               ((vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] 
                                                                 << 0x00000016U) 
                                                                | (vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                                                                   >> 0x0000000aU))))) 
                           >> 0x00000020U));
            vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[2U] = 1U;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_1 = (2U & (- (IData)(
                                                      (1U 
                                                       & (~ 
                                                          (((vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[2U] 
                                                             & (0x00008000U 
                                                                == 
                                                                (0x00078000U 
                                                                 & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U]))) 
                                                            & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                                               >> 0x0000000dU)) 
                                                           & ((0U 
                                                               != 
                                                               (0x0000001fU 
                                                                & ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
                                                                    << 2U) 
                                                                   | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                                      >> 0x0000001eU)))) 
                                                              & (((0x0000001fU 
                                                                   & ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
                                                                       << 2U) 
                                                                      | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                                         >> 0x0000001eU))) 
                                                                  == 
                                                                  (0x0000001fU 
                                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                                                                      >> 0x00000014U))) 
                                                                 | ((0x0000001fU 
                                                                     & ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
                                                                         << 2U) 
                                                                        | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                                           >> 0x0000001eU))) 
                                                                    == 
                                                                    (0x0000001fU 
                                                                     & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                                                                        >> 0x0000000fU)))))))))));
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1 
        = ((0U == (0x0000001fU & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                  >> 8U))) ? 0U : (
                                                   (((((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
                                                        >> 0x0000001cU) 
                                                       & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                          >> 9U)) 
                                                      & (0U 
                                                         != 
                                                         (0x0000001fU 
                                                          & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                             >> 4U)))) 
                                                     & ((0x0000001fU 
                                                         & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                            >> 4U)) 
                                                        == 
                                                        (0x0000001fU 
                                                         & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                                            >> 8U)))) 
                                                    & (1U 
                                                       != 
                                                       (0x0000000fU 
                                                        & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                           >> 0x0000000bU))))
                                                    ? 
                                                   ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                     << 0x0000001cU) 
                                                    | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                                       >> 4U))
                                                    : 
                                                   ((IData)(
                                                            ((0x0600U 
                                                              == 
                                                              (0x0600U 
                                                               & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U])) 
                                                             & ((0U 
                                                                 != 
                                                                 (0x0000001fU 
                                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                                                                     >> 4U))) 
                                                                & ((0x0000001fU 
                                                                    & (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                                                                       >> 4U)) 
                                                                   == 
                                                                   (0x0000001fU 
                                                                    & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                                                       >> 8U))))))
                                                     ? 
                                                    ((vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                                                      << 0x0000001cU) 
                                                     | (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
                                                        >> 4U))
                                                     : 
                                                    ((((IData)(
                                                               (vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out 
                                                                >> 0x00000025U)) 
                                                       & (0U 
                                                          != 
                                                          (0x0000001fU 
                                                           & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out)))) 
                                                      & ((0x0000001fU 
                                                          & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out)) 
                                                         == 
                                                         (0x0000001fU 
                                                          & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                                             >> 8U))))
                                                      ? (IData)(
                                                                (vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out 
                                                                 >> 5U))
                                                      : 
                                                     ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                                       << 0x0000001dU) 
                                                      | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[13U] 
                                                         >> 3U))))));
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd2 
        = ((0U == (0x0000001fU & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                  >> 3U))) ? 0U : (
                                                   (((((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
                                                        >> 0x0000001cU) 
                                                       & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                          >> 9U)) 
                                                      & (0U 
                                                         != 
                                                         (0x0000001fU 
                                                          & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                             >> 4U)))) 
                                                     & ((0x0000001fU 
                                                         & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                            >> 4U)) 
                                                        == 
                                                        (0x0000001fU 
                                                         & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                                            >> 3U)))) 
                                                    & (1U 
                                                       != 
                                                       (0x0000000fU 
                                                        & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                           >> 0x0000000bU))))
                                                    ? 
                                                   ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                     << 0x0000001cU) 
                                                    | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                                       >> 4U))
                                                    : 
                                                   ((IData)(
                                                            ((0x0600U 
                                                              == 
                                                              (0x0600U 
                                                               & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U])) 
                                                             & ((0U 
                                                                 != 
                                                                 (0x0000001fU 
                                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                                                                     >> 4U))) 
                                                                & ((0x0000001fU 
                                                                    & (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                                                                       >> 4U)) 
                                                                   == 
                                                                   (0x0000001fU 
                                                                    & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                                                       >> 3U))))))
                                                     ? 
                                                    ((vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                                                      << 0x0000001cU) 
                                                     | (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
                                                        >> 4U))
                                                     : 
                                                    ((((IData)(
                                                               (vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out 
                                                                >> 0x00000025U)) 
                                                       & (0U 
                                                          != 
                                                          (0x0000001fU 
                                                           & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out)))) 
                                                      & ((0x0000001fU 
                                                          & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out)) 
                                                         == 
                                                         (0x0000001fU 
                                                          & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                                             >> 3U))))
                                                      ? (IData)(
                                                                (vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out 
                                                                 >> 5U))
                                                      : 
                                                     ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[13U] 
                                                       << 0x0000001dU) 
                                                      | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[12U] 
                                                         >> 3U))))));
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb 
        = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1;
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb 
        = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd2;
    __Vfunc_cast_to_ext_operand__28__w = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1;
    tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_0__cast_to_ext_operand 
        = (((QData)((IData)((- (IData)((__Vfunc_cast_to_ext_operand__28__w 
                                        >> 0x1fU))))) 
            << 0x00000020U) | (QData)((IData)(__Vfunc_cast_to_ext_operand__28__w)));
    __Vfunc_cast_to_ext_operand__29__w = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd2;
    tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_1__cast_to_ext_operand 
        = (((QData)((IData)((- (IData)((__Vfunc_cast_to_ext_operand__29__w 
                                        >> 0x1fU))))) 
            << 0x00000020U) | (QData)((IData)(__Vfunc_cast_to_ext_operand__29__w)));
    __Vfunc_cast_to_ext_operand__30__w = ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[12U] 
                                           << 0x0000001dU) 
                                          | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
                                             >> 3U));
    tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_2__cast_to_ext_operand 
        = (((QData)((IData)((- (IData)((__Vfunc_cast_to_ext_operand__30__w 
                                        >> 0x1fU))))) 
            << 0x00000020U) | (QData)((IData)(__Vfunc_cast_to_ext_operand__30__w)));
    __Vfunc_execute__31__f7 = (0x0000007fU & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                              >> 0x00000013U));
    __Vfunc_execute__31__f3 = (7U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                     >> 0x0000001aU));
    __Vfunc_execute__31__q = (0x0000000fU & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                             >> 0x0000000fU));
    __Vfunc_execute__31__pc = ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[9U] 
                                << 0x00000014U) | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                                                   >> 0x0000000cU));
    __Vfunc_execute__31__imm = tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_2__cast_to_ext_operand;
    __Vfunc_execute__31__rd2 = tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_1__cast_to_ext_operand;
    __Vfunc_execute__31__rd1 = tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_0__cast_to_ext_operand;
    __Vfunc_execute__31__res = ((8U & (IData)(__Vfunc_execute__31__q))
                                 ? ((4U & (IData)(__Vfunc_execute__31__q))
                                     ? 0ULL : ((2U 
                                                & (IData)(__Vfunc_execute__31__q))
                                                ? (
                                                   (1U 
                                                    & (IData)(__Vfunc_execute__31__q))
                                                    ? 0ULL
                                                    : 
                                                   ((4U 
                                                     & (IData)(__Vfunc_execute__31__f3))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(__Vfunc_execute__31__f3))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(__Vfunc_execute__31__f3))
                                                       ? 
                                                      (__Vfunc_execute__31__rd1 
                                                       & __Vfunc_execute__31__rd2)
                                                       : 
                                                      (__Vfunc_execute__31__rd1 
                                                       | __Vfunc_execute__31__rd2))
                                                      : 
                                                     ((1U 
                                                       & (IData)(__Vfunc_execute__31__f3))
                                                       ? 
                                                      ((0x00000020U 
                                                        & (IData)(__Vfunc_execute__31__f7))
                                                        ? 
                                                       VL_SHIFTRS_QQI(64,64,5, __Vfunc_execute__31__rd1, 
                                                                      (0x0000001fU 
                                                                       & (IData)(__Vfunc_execute__31__rd2)))
                                                        : 
                                                       (__Vfunc_execute__31__rd1 
                                                        >> 
                                                        (0x0000001fU 
                                                         & (IData)(__Vfunc_execute__31__rd2))))
                                                       : 
                                                      (__Vfunc_execute__31__rd1 
                                                       ^ __Vfunc_execute__31__rd2)))
                                                     : 
                                                    ((2U 
                                                      & (IData)(__Vfunc_execute__31__f3))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(__Vfunc_execute__31__f3))
                                                       ? 
                                                      ((__Vfunc_execute__31__rd1 
                                                        < __Vfunc_execute__31__rd2)
                                                        ? 1ULL
                                                        : 0ULL)
                                                       : 
                                                      (VL_LTS_IQQ(64, __Vfunc_execute__31__rd1, __Vfunc_execute__31__rd2)
                                                        ? 1ULL
                                                        : 0ULL))
                                                      : 
                                                     ((1U 
                                                       & (IData)(__Vfunc_execute__31__f3))
                                                       ? 
                                                      (__Vfunc_execute__31__rd1 
                                                       << 
                                                       (0x0000001fU 
                                                        & (IData)(__Vfunc_execute__31__rd2)))
                                                       : 
                                                      ((0x00000020U 
                                                        & (IData)(__Vfunc_execute__31__f7))
                                                        ? 
                                                       (__Vfunc_execute__31__rd1 
                                                        - __Vfunc_execute__31__rd2)
                                                        : 
                                                       (__Vfunc_execute__31__rd1 
                                                        + __Vfunc_execute__31__rd2))))))
                                                : (
                                                   (1U 
                                                    & (IData)(__Vfunc_execute__31__q))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(__Vfunc_execute__31__f3))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(__Vfunc_execute__31__f3))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(__Vfunc_execute__31__f3))
                                                       ? 
                                                      (__Vfunc_execute__31__rd1 
                                                       & __Vfunc_execute__31__imm)
                                                       : 
                                                      (__Vfunc_execute__31__rd1 
                                                       | __Vfunc_execute__31__imm))
                                                      : 
                                                     ((1U 
                                                       & (IData)(__Vfunc_execute__31__f3))
                                                       ? 
                                                      ((0x00000020U 
                                                        & (IData)(__Vfunc_execute__31__f7))
                                                        ? 
                                                       VL_SHIFTRS_QQI(64,64,5, __Vfunc_execute__31__rd1, 
                                                                      (0x0000001fU 
                                                                       & (IData)(__Vfunc_execute__31__imm)))
                                                        : 
                                                       (__Vfunc_execute__31__rd1 
                                                        >> 
                                                        (0x0000001fU 
                                                         & (IData)(__Vfunc_execute__31__imm))))
                                                       : 
                                                      (__Vfunc_execute__31__rd1 
                                                       ^ __Vfunc_execute__31__imm)))
                                                     : 
                                                    ((2U 
                                                      & (IData)(__Vfunc_execute__31__f3))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(__Vfunc_execute__31__f3))
                                                       ? 
                                                      ((__Vfunc_execute__31__rd1 
                                                        < __Vfunc_execute__31__imm)
                                                        ? 1ULL
                                                        : 0ULL)
                                                       : 
                                                      (VL_LTS_IQQ(64, __Vfunc_execute__31__rd1, __Vfunc_execute__31__imm)
                                                        ? 1ULL
                                                        : 0ULL))
                                                      : 
                                                     ((1U 
                                                       & (IData)(__Vfunc_execute__31__f3))
                                                       ? 
                                                      (__Vfunc_execute__31__rd1 
                                                       << 
                                                       (0x0000001fU 
                                                        & (IData)(__Vfunc_execute__31__imm)))
                                                       : 
                                                      (__Vfunc_execute__31__rd1 
                                                       + __Vfunc_execute__31__imm))))
                                                    : 
                                                   ((QData)((IData)(__Vfunc_execute__31__pc)) 
                                                    + __Vfunc_execute__31__imm))))
                                 : ((4U & (IData)(__Vfunc_execute__31__q))
                                     ? ((2U & (IData)(__Vfunc_execute__31__q))
                                         ? ((1U & (IData)(__Vfunc_execute__31__q))
                                             ? __Vfunc_execute__31__imm
                                             : (4ULL 
                                                + (QData)((IData)(__Vfunc_execute__31__pc))))
                                         : ((1U & (IData)(__Vfunc_execute__31__q))
                                             ? (4ULL 
                                                + (QData)((IData)(__Vfunc_execute__31__pc)))
                                             : ((4U 
                                                 & (IData)(__Vfunc_execute__31__f3))
                                                 ? 
                                                ((2U 
                                                  & (IData)(__Vfunc_execute__31__f3))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(__Vfunc_execute__31__f3))
                                                   ? 
                                                  ((__Vfunc_execute__31__rd1 
                                                    >= __Vfunc_execute__31__rd2)
                                                    ? 1ULL
                                                    : 0ULL)
                                                   : 
                                                  ((__Vfunc_execute__31__rd1 
                                                    < __Vfunc_execute__31__rd2)
                                                    ? 1ULL
                                                    : 0ULL))
                                                  : 
                                                 ((1U 
                                                   & (IData)(__Vfunc_execute__31__f3))
                                                   ? 
                                                  (VL_GTES_IQQ(64, __Vfunc_execute__31__rd1, __Vfunc_execute__31__rd2)
                                                    ? 1ULL
                                                    : 0ULL)
                                                   : 
                                                  (VL_LTS_IQQ(64, __Vfunc_execute__31__rd1, __Vfunc_execute__31__rd2)
                                                    ? 1ULL
                                                    : 0ULL)))
                                                 : 
                                                ((2U 
                                                  & (IData)(__Vfunc_execute__31__f3))
                                                  ? 0ULL
                                                  : 
                                                 ((1U 
                                                   & (IData)(__Vfunc_execute__31__f3))
                                                   ? 
                                                  ((__Vfunc_execute__31__rd1 
                                                    != __Vfunc_execute__31__rd2)
                                                    ? 1ULL
                                                    : 0ULL)
                                                   : 
                                                  ((__Vfunc_execute__31__rd1 
                                                    == __Vfunc_execute__31__rd2)
                                                    ? 1ULL
                                                    : 0ULL))))))
                                     : ((2U & (IData)(__Vfunc_execute__31__q))
                                         ? (__Vfunc_execute__31__rd1 
                                            + __Vfunc_execute__31__imm)
                                         : ((1U & (IData)(__Vfunc_execute__31__q))
                                             ? (__Vfunc_execute__31__rd1 
                                                + __Vfunc_execute__31__imm)
                                             : 0ULL))));
    __Vfunc_execute__31__Vfuncout = __Vfunc_execute__31__res;
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_result_comb 
        = __Vfunc_execute__31__Vfuncout;
    __Vfunc_cast_to_ext_operand__32__w = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1;
    tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_3__cast_to_ext_operand 
        = (((QData)((IData)((- (IData)((__Vfunc_cast_to_ext_operand__32__w 
                                        >> 0x1fU))))) 
            << 0x00000020U) | (QData)((IData)(__Vfunc_cast_to_ext_operand__32__w)));
    __Vfunc_compute_next_pc__33__q = (0x0000000fU & 
                                      (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                       >> 0x0000000fU));
    __Vfunc_compute_next_pc__33__pc = ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[9U] 
                                        << 0x00000014U) 
                                       | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                                          >> 0x0000000cU));
    __Vfunc_compute_next_pc__33__imm = ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[12U] 
                                         << 0x0000001dU) 
                                        | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
                                           >> 3U));
    __Vfunc_compute_next_pc__33__exec_res = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_result_comb;
    __Vfunc_compute_next_pc__33__rd1 = tb_core__DOT__dut__DOT__execute_m__DOT____VlemCall_3__cast_to_ext_operand;
    __Vfunc_compute_next_pc__33__Vfuncout = ((5U == (IData)(__Vfunc_compute_next_pc__33__q))
                                              ? (__Vfunc_compute_next_pc__33__pc 
                                                 + __Vfunc_compute_next_pc__33__imm)
                                              : ((6U 
                                                  == (IData)(__Vfunc_compute_next_pc__33__q))
                                                  ? 
                                                 (0xfffffffeU 
                                                  & ((IData)(__Vfunc_compute_next_pc__33__rd1) 
                                                     + __Vfunc_compute_next_pc__33__imm))
                                                  : 
                                                 ((4U 
                                                   == (IData)(__Vfunc_compute_next_pc__33__q))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(__Vfunc_compute_next_pc__33__exec_res))
                                                    ? 
                                                   (__Vfunc_compute_next_pc__33__pc 
                                                    + __Vfunc_compute_next_pc__33__imm)
                                                    : 
                                                   ((IData)(4U) 
                                                    + __Vfunc_compute_next_pc__33__pc))
                                                   : 
                                                  ((IData)(4U) 
                                                   + __Vfunc_compute_next_pc__33__pc))));
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__next_pc_comb 
        = __Vfunc_compute_next_pc__33__Vfuncout;
    vlSelfRef.tb_core__DOT__dut__DOT__pc_control = 0ULL;
    vlSelfRef.tb_core__DOT__dut__DOT__pc_control = 
        (0x00000001ffffffffULL & vlSelfRef.tb_core__DOT__dut__DOT__pc_control);
    if (((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
          >> 0x0000000dU) & (vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__next_pc_comb 
                             != vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[0U]))) {
        vlSelfRef.tb_core__DOT__dut__DOT__pc_control 
            = (0x0000000200000000ULL | vlSelfRef.tb_core__DOT__dut__DOT__pc_control);
        vlSelfRef.tb_core__DOT__dut__DOT__pc_control 
            = ((0x0000000300000000ULL & vlSelfRef.tb_core__DOT__dut__DOT__pc_control) 
               | (IData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__next_pc_comb)));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
          >> 0x0000000dU) & (((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[9U] 
                               << 0x00000014U) | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                                                  >> 0x0000000cU)) 
                             != vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__pc))) {
        vlSelfRef.tb_core__DOT__dut__DOT__pc_control 
            = ((0x0000000200000000ULL & vlSelfRef.tb_core__DOT__dut__DOT__pc_control) 
               | (0x0000000100000000ULL | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__pc))));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in 
        = ((0x0000000100000000ULL | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__pc_control))) 
           & (- (QData)((IData)((0U != (3U & (IData)(
                                                     (vlSelfRef.tb_core__DOT__dut__DOT__pc_control 
                                                      >> 0x00000020U))))))));
    vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__decode_signal_in 
        = (3U & ((- (IData)((0U != (3U & (IData)((vlSelfRef.tb_core__DOT__dut__DOT__pc_control 
                                                  >> 0x00000020U)))))) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_1)));
    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in 
        = ((0U != (3U & (IData)((vlSelfRef.tb_core__DOT__dut__DOT__pc_control 
                                 >> 0x00000020U))))
            ? (2U | (1U & (IData)(__VdfgRegularize_h6e95ff9d_0_1)))
            : (IData)(__VdfgRegularize_h6e95ff9d_0_1));
    vlSelfRef.tb_core__DOT__inst_mem_req[0U] = (IData)(
                                                       (0x0001e00000000001ULL 
                                                        | ((QData)((IData)(
                                                                           (vlSelfRef.tb_core__DOT__inst_mem_rsp[0U] 
                                                                            & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in) 
                                                                               >> 1U)))) 
                                                           << 0x00000031U)));
    vlSelfRef.tb_core__DOT__inst_mem_req[1U] = ((0xfffc0000U 
                                                 & vlSelfRef.tb_core__DOT__inst_mem_req[1U]) 
                                                | (IData)(
                                                          ((0x0001e00000000001ULL 
                                                            | ((QData)((IData)(
                                                                               (vlSelfRef.tb_core__DOT__inst_mem_rsp[0U] 
                                                                                & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in) 
                                                                                >> 1U)))) 
                                                               << 0x00000031U)) 
                                                           >> 0x00000020U)));
    vlSelfRef.tb_core__DOT__inst_mem_req[1U] = ((0x0003ffffU 
                                                 & vlSelfRef.tb_core__DOT__inst_mem_req[1U]) 
                                                | (vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc 
                                                   << 0x00000012U));
    vlSelfRef.tb_core__DOT__inst_mem_req[2U] = (vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc 
                                                >> 0x0000000eU);
}

void Vtb_core___024root___eval_act(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_act\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        Vtb_core___024root___act_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
}

extern const VlWide<8>/*255:0*/ Vtb_core__ConstPool__CONST_h36564b92_0;
extern const VlWide<8>/*255:0*/ Vtb_core__ConstPool__CONST_hedc19b44_0;
extern const VlWide<15>/*479:0*/ Vtb_core__ConstPool__CONST_h9b7df4d8_0;

void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__0\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vfunc_shuffle_store_data__18__Vfuncout;
    __Vfunc_shuffle_store_data__18__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_shuffle_store_data__18__data;
    __Vfunc_shuffle_store_data__18__data = 0;
    IData/*31:0*/ __Vfunc_shuffle_store_data__18__addr;
    __Vfunc_shuffle_store_data__18__addr = 0;
    CData/*4:0*/ __Vfunc_decode_rs1__19__Vfuncout;
    __Vfunc_decode_rs1__19__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_decode_rs1__19__inst;
    __Vfunc_decode_rs1__19__inst = 0;
    CData/*4:0*/ __Vfunc_decode_rs2__20__Vfuncout;
    __Vfunc_decode_rs2__20__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_decode_rs2__20__inst;
    __Vfunc_decode_rs2__20__inst = 0;
    CData/*3:0*/ __Vfunc_decode_opcode_q__21__Vfuncout;
    __Vfunc_decode_opcode_q__21__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_decode_opcode_q__21__inst;
    __Vfunc_decode_opcode_q__21__inst = 0;
    CData/*2:0*/ __Vfunc_decode_format__22__Vfuncout;
    __Vfunc_decode_format__22__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_decode_format__22__q;
    __Vfunc_decode_format__22__q = 0;
    IData/*31:0*/ __Vfunc_decode_rd__23__inst;
    __Vfunc_decode_rd__23__inst = 0;
    IData/*31:0*/ __Vfunc_decode_funct3__24__inst;
    __Vfunc_decode_funct3__24__inst = 0;
    IData/*31:0*/ __Vfunc_decode_imm__25__inst;
    __Vfunc_decode_imm__25__inst = 0;
    CData/*2:0*/ __Vfunc_decode_imm__25__fmt;
    __Vfunc_decode_imm__25__fmt = 0;
    CData/*3:0*/ __Vfunc_decode_writeback__26__q;
    __Vfunc_decode_writeback__26__q = 0;
    IData/*31:0*/ __Vfunc_decode_funct7__27__inst;
    __Vfunc_decode_funct7__27__inst = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc;
    __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc = 0;
    CData/*0:0*/ __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream;
    __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc;
    __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__execute_m__DOT__pc;
    __Vdly__tb_core__DOT__dut__DOT__execute_m__DOT__pc = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dmem__v0;
    __VdlyVal__tb_core__DOT__dmem__v0 = 0;
    SData/*9:0*/ __VdlyDim0__tb_core__DOT__dmem__v0;
    __VdlyDim0__tb_core__DOT__dmem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dmem__v0;
    __VdlySet__tb_core__DOT__dmem__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dmem__v1;
    __VdlyVal__tb_core__DOT__dmem__v1 = 0;
    SData/*9:0*/ __VdlyDim0__tb_core__DOT__dmem__v1;
    __VdlyDim0__tb_core__DOT__dmem__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dmem__v1;
    __VdlySet__tb_core__DOT__dmem__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dmem__v2;
    __VdlyVal__tb_core__DOT__dmem__v2 = 0;
    SData/*9:0*/ __VdlyDim0__tb_core__DOT__dmem__v2;
    __VdlyDim0__tb_core__DOT__dmem__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dmem__v2;
    __VdlySet__tb_core__DOT__dmem__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dmem__v3;
    __VdlyVal__tb_core__DOT__dmem__v3 = 0;
    SData/*9:0*/ __VdlyDim0__tb_core__DOT__dmem__v3;
    __VdlyDim0__tb_core__DOT__dmem__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dmem__v3;
    __VdlySet__tb_core__DOT__dmem__v3 = 0;
    IData/*31:0*/ __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0;
    __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v0;
    __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v0 = 0;
    VlWide<4>/*127:0*/ __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8;
    VL_ZERO_W(128, __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8);
    CData/*2:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8;
    __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8;
    __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8 = 0;
    VlWide<4>/*127:0*/ __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9;
    VL_ZERO_W(128, __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9);
    CData/*2:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9;
    __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9;
    __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9 = 0;
    // Body
    __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v0 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9 = 0U;
    __VdlySet__tb_core__DOT__dmem__v0 = 0U;
    __VdlySet__tb_core__DOT__dmem__v1 = 0U;
    __VdlySet__tb_core__DOT__dmem__v2 = 0U;
    __VdlySet__tb_core__DOT__dmem__v3 = 0U;
    __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc 
        = vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc;
    __Vdly__tb_core__DOT__dut__DOT__execute_m__DOT__pc 
        = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__pc;
    __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream 
        = vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream;
    __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc 
        = vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc;
    if ((((~ (IData)(vlSelfRef.tb_core__DOT__reset)) 
          & (~ (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
                >> 3U))) & (0x0600U == (0x0600U & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U])))) {
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0 
            = ((vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                << 0x0000001cU) | (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
                                   >> 4U));
        __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0 
            = (0x0000001fU & (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                              >> 4U));
        __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0 = 1U;
    }
    if (vlSelfRef.tb_core__DOT__reset) {
        __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v0 = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid = 0U;
    } else if (vlSelfRef.tb_core__DOT__vec_test_init_en) {
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8[0U] 
            = vlSelfRef.tb_core__DOT__vec_test_init_data[0U];
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8[1U] 
            = vlSelfRef.tb_core__DOT__vec_test_init_data[1U];
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8[2U] 
            = vlSelfRef.tb_core__DOT__vec_test_init_data[2U];
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8[3U] 
            = vlSelfRef.tb_core__DOT__vec_test_init_data[3U];
        __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8 
            = vlSelfRef.tb_core__DOT__vec_test_init_idx;
        __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8 = 1U;
    } else if (vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv) {
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9[0U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[0U];
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9[1U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[1U];
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9[2U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[2U];
        __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9[3U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[3U];
        __VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9 
            = (7U & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U]);
        __VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9 = 1U;
    }
    if ((((~ (IData)(vlSelfRef.tb_core__DOT__reset)) 
          & (~ (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
                >> 3U))) & (0x0600U == (0x0600U & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U])))) {
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rs 
            = (0x0000001fU & (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                              >> 4U));
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rd 
            = ((vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                << 0x0000001cU) | (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
                                   >> 4U));
    }
    vlSelfRef.tb_core__DOT__data_mem_rsp[1U] = (0xfffffdffU 
                                                & vlSelfRef.tb_core__DOT__data_mem_rsp[1U]);
    vlSelfRef.tb_core__DOT__data_mem_rsp[0U] = (1U 
                                                | vlSelfRef.tb_core__DOT__data_mem_rsp[0U]);
    vlSelfRef.tb_core__DOT__data_mem_rsp[0U] = (0x000001ffU 
                                                & vlSelfRef.tb_core__DOT__data_mem_rsp[0U]);
    vlSelfRef.tb_core__DOT__data_mem_rsp[1U] = (0xfffffe00U 
                                                & vlSelfRef.tb_core__DOT__data_mem_rsp[1U]);
    vlSelfRef.tb_core__DOT__data_mem_rsp[1U] = (0x000003ffU 
                                                & vlSelfRef.tb_core__DOT__data_mem_rsp[1U]);
    vlSelfRef.tb_core__DOT__data_mem_rsp[2U] = 0U;
    vlSelfRef.tb_core__DOT__data_mem_rsp[0U] = (0xfffffe01U 
                                                & vlSelfRef.tb_core__DOT__data_mem_rsp[0U]);
    if ((0x00020000U & vlSelfRef.tb_core__DOT__data_mem_req[1U])) {
        if ((0U != (0x0000000fU & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                   >> 9U)))) {
            if ((0x00000200U & vlSelfRef.tb_core__DOT__data_mem_req[1U])) {
                __VdlyVal__tb_core__DOT__dmem__v0 = 
                    (0x000000ffU & (vlSelfRef.tb_core__DOT__data_mem_req[0U] 
                                    >> 9U));
                __VdlyDim0__tb_core__DOT__dmem__v0 
                    = (0x000003ffU & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                      >> 0x00000014U));
                __VdlySet__tb_core__DOT__dmem__v0 = 1U;
            }
            if ((0x00000400U & vlSelfRef.tb_core__DOT__data_mem_req[1U])) {
                __VdlyVal__tb_core__DOT__dmem__v1 = 
                    (0x000000ffU & (vlSelfRef.tb_core__DOT__data_mem_req[0U] 
                                    >> 0x00000011U));
                __VdlyDim0__tb_core__DOT__dmem__v1 
                    = (0x000003ffU & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                      >> 0x00000014U));
                __VdlySet__tb_core__DOT__dmem__v1 = 1U;
            }
            if ((0x00000800U & vlSelfRef.tb_core__DOT__data_mem_req[1U])) {
                __VdlyVal__tb_core__DOT__dmem__v2 = 
                    (0x000000ffU & ((vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                     << 7U) | (vlSelfRef.tb_core__DOT__data_mem_req[0U] 
                                               >> 0x00000019U)));
                __VdlyDim0__tb_core__DOT__dmem__v2 
                    = (0x000003ffU & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                      >> 0x00000014U));
                __VdlySet__tb_core__DOT__dmem__v2 = 1U;
            }
            if ((0x00001000U & vlSelfRef.tb_core__DOT__data_mem_req[1U])) {
                __VdlyVal__tb_core__DOT__dmem__v3 = 
                    (0x000000ffU & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                    >> 1U));
                __VdlyDim0__tb_core__DOT__dmem__v3 
                    = (0x000003ffU & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                      >> 0x00000014U));
                __VdlySet__tb_core__DOT__dmem__v3 = 1U;
            }
        }
        vlSelfRef.tb_core__DOT__data_mem_rsp[1U] = 
            ((0x000003ffU & vlSelfRef.tb_core__DOT__data_mem_rsp[1U]) 
             | (0xfffffc00U & ((vlSelfRef.tb_core__DOT__data_mem_req[2U] 
                                << 0x00000018U) | (0x00fffc00U 
                                                   & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                                      >> 8U)))));
        vlSelfRef.tb_core__DOT__data_mem_rsp[2U] = 
            (0x000003ffU & (vlSelfRef.tb_core__DOT__data_mem_req[2U] 
                            >> 8U));
        if ((1U & (~ (0U != (0x0000000fU & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                            >> 9U)))))) {
            vlSelfRef.tb_core__DOT__data_mem_rsp[0U] 
                = ((0x000001ffU & vlSelfRef.tb_core__DOT__data_mem_rsp[0U]) 
                   | ((IData)((0x0000000100000000ULL 
                               | (QData)((IData)(vlSelfRef.tb_core__DOT__dmem
                                                 [(0x000003ffU 
                                                   & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                                      >> 0x00000014U))])))) 
                      << 9U));
            vlSelfRef.tb_core__DOT__data_mem_rsp[1U] 
                = ((0xfffffc00U & vlSelfRef.tb_core__DOT__data_mem_rsp[1U]) 
                   | (((IData)((0x0000000100000000ULL 
                                | (QData)((IData)(vlSelfRef.tb_core__DOT__dmem
                                                  [
                                                  (0x000003ffU 
                                                   & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                                      >> 0x00000014U))])))) 
                       >> 0x00000017U) | ((IData)((
                                                   (0x0000000100000000ULL 
                                                    | (QData)((IData)(vlSelfRef.tb_core__DOT__dmem
                                                                      [
                                                                      (0x000003ffU 
                                                                       & (vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                                                                          >> 0x00000014U))]))) 
                                                   >> 0x00000020U)) 
                                          << 9U)));
        }
    }
    VL_ASSIGN_W(243, vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction, Vtb_core__ConstPool__CONST_h36564b92_0);
    if ((0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U])) {
        vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[0U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[0U];
        vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[1U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[1U];
        vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[2U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[2U];
        vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[3U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[3U];
        vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[4U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U];
        vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[5U] 
            = ((0xfffc0000U & vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[5U]) 
               | (0x0003ffffU & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U]));
        vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[7U] 
            = ((0x0003ffffU & vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[7U]) 
               | (0x00040000U & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
                                 >> 0x0000000aU)));
    }
    if (vlSelfRef.tb_core__DOT__reset) {
        vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__issued = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid = 0U;
        __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream = 0U;
        __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc 
            = vlSelfRef.tb_core__DOT__reset_pc;
        vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
            = (0x0fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U]);
        __Vdly__tb_core__DOT__dut__DOT__execute_m__DOT__pc 
            = vlSelfRef.tb_core__DOT__reset_pc;
    } else {
        if ((0x00000200U & vlSelfRef.tb_core__DOT__inst_mem_rsp[1U])) {
            vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__issued = 0U;
            if ((1U & (~ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream) 
                          & (((vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] 
                               << 0x00000016U) | (vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                                                  >> 0x0000000aU)) 
                             != vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc))))) {
                __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream = 0U;
                if ((2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in))) {
                    __Vfunc_shuffle_store_data__18__addr 
                        = ((vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] 
                            << 0x00000016U) | (vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                                               >> 0x0000000aU));
                    __Vfunc_shuffle_store_data__18__data 
                        = ((vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                            << 0x00000017U) | (vlSelfRef.tb_core__DOT__inst_mem_rsp[0U] 
                                               >> 9U));
                    __Vfunc_shuffle_store_data__18__Vfuncout 
                        = ((2U & __Vfunc_shuffle_store_data__18__addr)
                            ? ((1U & __Vfunc_shuffle_store_data__18__addr)
                                ? (__Vfunc_shuffle_store_data__18__data 
                                   << 0x00000018U) : 
                               (__Vfunc_shuffle_store_data__18__data 
                                << 0x00000010U)) : 
                           ((1U & __Vfunc_shuffle_store_data__18__addr)
                             ? (__Vfunc_shuffle_store_data__18__data 
                                << 8U) : __Vfunc_shuffle_store_data__18__data));
                    __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc 
                        = ((vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] 
                            << 0x00000016U) | (vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] 
                                               >> 0x0000000aU));
                    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid = 1U;
                    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__unnamedblk2__DOT__memory_read 
                        = __Vfunc_shuffle_store_data__18__Vfuncout;
                    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_read 
                        = vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__unnamedblk2__DOT__memory_read;
                }
            }
        }
        if ((0x00020000U & vlSelfRef.tb_core__DOT__inst_mem_req[1U])) {
            __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc 
                = ((IData)(4U) + vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc);
        }
        if ((1U & (IData)((vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in 
                           >> 0x00000020U)))) {
            vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid = 0U;
            __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream = 1U;
            __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc 
                = (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in);
            vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc 
                = (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in);
        } else if ((1U & (~ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in) 
                             >> 1U)))) {
            __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream = 1U;
            __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc 
                = ((IData)(4U) + vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc);
            vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc 
                = ((IData)(4U) + vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc);
        }
        if ((0x00002000U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U])) {
            if ((((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[9U] 
                   << 0x00000014U) | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                                      >> 0x0000000cU)) 
                 == vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__pc)) {
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
                    = (0x10000000U | vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U]);
                __Vdly__tb_core__DOT__dut__DOT__execute_m__DOT__pc 
                    = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__next_pc_comb;
            } else {
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
                    = (0x0fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U]);
            }
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                = ((0xf00007ffU & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U]) 
                   | (((0x0001ff80U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                       << 4U)) | ((0x00000070U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                      >> 0x00000016U)) 
                                                  | (0x0000000fU 
                                                     & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                        >> 0x0000000fU)))) 
                      << 0x0000000bU));
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                = ((0x0fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U]) 
                   | ((IData)((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb)) 
                                << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb)))) 
                      << 0x0000001cU));
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[6U] 
                = (((IData)((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb)) 
                              << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb)))) 
                    >> 4U) | ((IData)(((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb)) 
                                         << 0x00000020U) 
                                        | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb))) 
                                       >> 0x00000020U)) 
                              << 0x0000001cU));
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
                = ((0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U]) 
                   | (0x1fffffffU & ((IData)(((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb)) 
                                                << 0x00000020U) 
                                               | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb))) 
                                              >> 0x00000020U)) 
                                     >> 4U)));
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                = ((0x0000000fU & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U]) 
                   | ((IData)((((QData)((IData)((1U 
                                                 & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                    >> 0x0000001dU)))) 
                                << 0x00000025U) | (
                                                   ((QData)((IData)(
                                                                    (0x0000001fU 
                                                                     & ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
                                                                         << 2U) 
                                                                        | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                                           >> 0x0000001eU))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_result_comb))))) 
                      << 4U));
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                = ((0xfffffc00U & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U]) 
                   | (((IData)((((QData)((IData)((1U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                     >> 0x0000001dU)))) 
                                 << 0x00000025U) | 
                                (((QData)((IData)((0x0000001fU 
                                                   & ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
                                                       << 2U) 
                                                      | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                         >> 0x0000001eU))))) 
                                  << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_result_comb))))) 
                       >> 0x0000001cU) | ((IData)((
                                                   (((QData)((IData)(
                                                                     (1U 
                                                                      & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                                         >> 0x0000001dU)))) 
                                                     << 0x00000025U) 
                                                    | (((QData)((IData)(
                                                                        (0x0000001fU 
                                                                         & ((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
                                                                             << 2U) 
                                                                            | (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
                                                                               >> 0x0000001eU))))) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_result_comb)))) 
                                                   >> 0x00000020U)) 
                                          << 4U)));
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U]) 
                   | (0x00000400U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
                                     >> 3U)));
            if ((0x00000800U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U])) {
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[0U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U];
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[1U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U];
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[2U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U];
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[3U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U];
            } else {
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[0U] = 0U;
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[1U] = 0U;
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[2U] = 0U;
                vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[3U] = 0U;
            }
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                = ((0xfffffff8U & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U]) 
                   | (7U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U]));
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U]) 
                   | (8U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                            >> 8U)));
        } else {
            VL_ASSIGN_W(253, vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction, Vtb_core__ConstPool__CONST_hedc19b44_0);
            vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
                = (0x0fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U]);
        }
    }
    if (__VdlySet__tb_core__DOT__dmem__v0) {
        vlSelfRef.tb_core__DOT__dmem[__VdlyDim0__tb_core__DOT__dmem__v0] 
            = ((0xffffff00U & vlSelfRef.tb_core__DOT__dmem
                [__VdlyDim0__tb_core__DOT__dmem__v0]) 
               | (IData)(__VdlyVal__tb_core__DOT__dmem__v0));
    }
    if (__VdlySet__tb_core__DOT__dmem__v1) {
        vlSelfRef.tb_core__DOT__dmem[__VdlyDim0__tb_core__DOT__dmem__v1] 
            = ((0xffff00ffU & vlSelfRef.tb_core__DOT__dmem
                [__VdlyDim0__tb_core__DOT__dmem__v1]) 
               | ((IData)(__VdlyVal__tb_core__DOT__dmem__v1) 
                  << 8U));
    }
    if (__VdlySet__tb_core__DOT__dmem__v2) {
        vlSelfRef.tb_core__DOT__dmem[__VdlyDim0__tb_core__DOT__dmem__v2] 
            = ((0xff00ffffU & vlSelfRef.tb_core__DOT__dmem
                [__VdlyDim0__tb_core__DOT__dmem__v2]) 
               | ((IData)(__VdlyVal__tb_core__DOT__dmem__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__tb_core__DOT__dmem__v3) {
        vlSelfRef.tb_core__DOT__dmem[__VdlyDim0__tb_core__DOT__dmem__v3] 
            = ((0x00ffffffU & vlSelfRef.tb_core__DOT__dmem
                [__VdlyDim0__tb_core__DOT__dmem__v3]) 
               | ((IData)(__VdlyVal__tb_core__DOT__dmem__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream 
        = __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream;
    vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out 
        = (((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid)) 
            << 0x00000025U) | (((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rd)) 
                                << 5U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rs))));
    vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] = (0xfffffdffU 
                                                & vlSelfRef.tb_core__DOT__inst_mem_rsp[1U]);
    vlSelfRef.tb_core__DOT__inst_mem_rsp[0U] = (1U 
                                                | vlSelfRef.tb_core__DOT__inst_mem_rsp[0U]);
    vlSelfRef.tb_core__DOT__inst_mem_rsp[0U] = (0x000001ffU 
                                                & vlSelfRef.tb_core__DOT__inst_mem_rsp[0U]);
    vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] = (0xfffffe00U 
                                                & vlSelfRef.tb_core__DOT__inst_mem_rsp[1U]);
    vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] = (0x000003ffU 
                                                & vlSelfRef.tb_core__DOT__inst_mem_rsp[1U]);
    vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] = 0U;
    vlSelfRef.tb_core__DOT__inst_mem_rsp[0U] = (0xfffffe01U 
                                                & vlSelfRef.tb_core__DOT__inst_mem_rsp[0U]);
    if ((0x00020000U & vlSelfRef.tb_core__DOT__inst_mem_req[1U])) {
        vlSelfRef.tb_core__DOT__inst_mem_rsp[0U] = 
            ((0x000001ffU & vlSelfRef.tb_core__DOT__inst_mem_rsp[0U]) 
             | ((IData)((0x0000000100000000ULL | (QData)((IData)(vlSelfRef.tb_core__DOT__imem
                                                                 [
                                                                 (0x000003ffU 
                                                                  & (vlSelfRef.tb_core__DOT__inst_mem_req[1U] 
                                                                     >> 0x00000014U))])))) 
                << 9U));
        vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] = 
            ((0xfffffc00U & vlSelfRef.tb_core__DOT__inst_mem_rsp[1U]) 
             | (((IData)((0x0000000100000000ULL | (QData)((IData)(vlSelfRef.tb_core__DOT__imem
                                                                  [
                                                                  (0x000003ffU 
                                                                   & (vlSelfRef.tb_core__DOT__inst_mem_req[1U] 
                                                                      >> 0x00000014U))])))) 
                 >> 0x00000017U) | ((IData)(((0x0000000100000000ULL 
                                              | (QData)((IData)(vlSelfRef.tb_core__DOT__imem
                                                                [
                                                                (0x000003ffU 
                                                                 & (vlSelfRef.tb_core__DOT__inst_mem_req[1U] 
                                                                    >> 0x00000014U))]))) 
                                             >> 0x00000020U)) 
                                    << 9U)));
        vlSelfRef.tb_core__DOT__inst_mem_rsp[1U] = 
            ((0x000003ffU & vlSelfRef.tb_core__DOT__inst_mem_rsp[1U]) 
             | (0xfffffc00U & ((vlSelfRef.tb_core__DOT__inst_mem_req[2U] 
                                << 0x00000018U) | (0x00fffc00U 
                                                   & (vlSelfRef.tb_core__DOT__inst_mem_req[1U] 
                                                      >> 8U)))));
        vlSelfRef.tb_core__DOT__inst_mem_rsp[2U] = 
            (0x000003ffU & (vlSelfRef.tb_core__DOT__inst_mem_req[2U] 
                            >> 8U));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc 
        = __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc;
    vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc 
        = __Vdly__tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc;
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__pc 
        = __Vdly__tb_core__DOT__dut__DOT__execute_m__DOT__pc;
    vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd1 
        = ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
            << 4U) | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[6U] 
                      >> 0x0000001cU));
    vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2 
        = ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[6U] 
            << 4U) | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                      >> 0x0000001cU));
    vlSelfRef.tb_core__DOT__data_mem_req[0U] = 1U;
    vlSelfRef.tb_core__DOT__data_mem_req[1U] = 0U;
    vlSelfRef.tb_core__DOT__data_mem_req[2U] = 0U;
    if ((((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[7U] 
           >> 0x0000001cU) & (~ (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                 >> 3U))) & (((2U == 
                                               (0x0000000fU 
                                                & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                   >> 0x0000000bU))) 
                                              | (1U 
                                                 == 
                                                 (0x0000000fU 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                     >> 0x0000000bU)))) 
                                             | (3U 
                                                == 
                                                (0x0000000fU 
                                                 & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                    >> 0x0000000bU)))))) {
        vlSelfRef.tb_core__DOT__data_mem_req[0U] = 
            (0xfffffe01U & vlSelfRef.tb_core__DOT__data_mem_req[0U]);
        if ((2U == (0x0000000fU & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                   >> 0x0000000bU)))) {
            vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                = ((0x0001ffffU & vlSelfRef.tb_core__DOT__data_mem_req[1U]) 
                   | ((IData)((1ULL | ((QData)((IData)(
                                                       ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                         << 0x0000001cU) 
                                                        | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                                           >> 4U)))) 
                                       << 1U))) << 0x00000011U));
            vlSelfRef.tb_core__DOT__data_mem_req[2U] 
                = (0x0003ffffU & (((IData)((1ULL | 
                                            ((QData)((IData)(
                                                             ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                               << 0x0000001cU) 
                                                              | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                                                 >> 4U)))) 
                                             << 1U))) 
                                   >> 0x0000000fU) 
                                  | ((IData)(((1ULL 
                                               | ((QData)((IData)(
                                                                  ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                                    << 0x0000001cU) 
                                                                   | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                                                      >> 4U)))) 
                                                  << 1U)) 
                                              >> 0x00000020U)) 
                                     << 0x00000011U)));
            vlSelfRef.__Vfunc_cast_to_memory_op__34__f3 
                = (7U & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                         >> 0x0000000fU));
            vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_0__cast_to_memory_op 
                = ((2U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__34__f3))
                    ? 2U : ((1U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__34__f3))
                             ? 1U : 0U));
            vlSelfRef.__Vfunc_memory_mask__35__op = vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_0__cast_to_memory_op;
            vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_1__memory_mask 
                = ((0U == (IData)(vlSelfRef.__Vfunc_memory_mask__35__op))
                    ? 1U : ((1U == (IData)(vlSelfRef.__Vfunc_memory_mask__35__op))
                             ? 3U : 0x0fU));
            vlSelfRef.__Vfunc_shuffle_store_mask__36__addr 
                = ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                    << 0x0000001cU) | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                       >> 4U));
            vlSelfRef.__Vfunc_shuffle_store_mask__36__mask 
                = vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_1__memory_mask;
            vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_2__shuffle_store_mask 
                = ((2U & vlSelfRef.__Vfunc_shuffle_store_mask__36__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_store_mask__36__addr)
                        ? (8U & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__36__mask) 
                                 << 3U)) : (0x0000000cU 
                                            & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__36__mask) 
                                               << 2U)))
                    : ((1U & vlSelfRef.__Vfunc_shuffle_store_mask__36__addr)
                        ? (0x0000000eU & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__36__mask) 
                                          << 1U)) : (IData)(vlSelfRef.__Vfunc_shuffle_store_mask__36__mask)));
            vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                = ((0xffffe1ffU & vlSelfRef.tb_core__DOT__data_mem_req[1U]) 
                   | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_2__shuffle_store_mask) 
                      << 9U));
            vlSelfRef.__Vfunc_shuffle_store_data__37__addr 
                = ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                    << 0x0000001cU) | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                       >> 4U));
            vlSelfRef.__Vfunc_shuffle_store_data__37__data 
                = vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2;
            vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_3__shuffle_store_data 
                = ((2U & vlSelfRef.__Vfunc_shuffle_store_data__37__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_store_data__37__addr)
                        ? (vlSelfRef.__Vfunc_shuffle_store_data__37__data 
                           << 0x00000018U) : (vlSelfRef.__Vfunc_shuffle_store_data__37__data 
                                              << 0x00000010U))
                    : ((1U & vlSelfRef.__Vfunc_shuffle_store_data__37__addr)
                        ? (vlSelfRef.__Vfunc_shuffle_store_data__37__data 
                           << 8U) : vlSelfRef.__Vfunc_shuffle_store_data__37__data));
            vlSelfRef.tb_core__DOT__data_mem_req[0U] 
                = ((0x000001ffU & vlSelfRef.tb_core__DOT__data_mem_req[0U]) 
                   | (vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_3__shuffle_store_data 
                      << 9U));
            vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                = ((0xfffffe00U & vlSelfRef.tb_core__DOT__data_mem_req[1U]) 
                   | (vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_3__shuffle_store_data 
                      >> 0x00000017U));
        } else if ((1U == (0x0000000fU & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                          >> 0x0000000bU)))) {
            vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                = ((0x0001ffffU & vlSelfRef.tb_core__DOT__data_mem_req[1U]) 
                   | ((IData)((1ULL | ((QData)((IData)(
                                                       ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                         << 0x0000001cU) 
                                                        | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                                           >> 4U)))) 
                                       << 1U))) << 0x00000011U));
            vlSelfRef.tb_core__DOT__data_mem_req[2U] 
                = (0x0003ffffU & (((IData)((1ULL | 
                                            ((QData)((IData)(
                                                             ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                               << 0x0000001cU) 
                                                              | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                                                 >> 4U)))) 
                                             << 1U))) 
                                   >> 0x0000000fU) 
                                  | ((IData)(((1ULL 
                                               | ((QData)((IData)(
                                                                  ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                                                                    << 0x0000001cU) 
                                                                   | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                                                      >> 4U)))) 
                                                  << 1U)) 
                                              >> 0x00000020U)) 
                                     << 0x00000011U)));
            vlSelfRef.__Vfunc_cast_to_memory_op__38__f3 
                = (7U & (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                         >> 0x0000000fU));
            vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_4__cast_to_memory_op 
                = ((2U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__38__f3))
                    ? 2U : ((1U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__38__f3))
                             ? 1U : 0U));
            vlSelfRef.__Vfunc_memory_mask__39__op = vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_4__cast_to_memory_op;
            vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_5__memory_mask 
                = ((0U == (IData)(vlSelfRef.__Vfunc_memory_mask__39__op))
                    ? 1U : ((1U == (IData)(vlSelfRef.__Vfunc_memory_mask__39__op))
                             ? 3U : 0x0fU));
            vlSelfRef.__Vfunc_shuffle_store_mask__40__addr 
                = ((vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[5U] 
                    << 0x0000001cU) | (vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction[4U] 
                                       >> 4U));
            vlSelfRef.__Vfunc_shuffle_store_mask__40__mask 
                = vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_5__memory_mask;
            vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_6__shuffle_store_mask 
                = ((2U & vlSelfRef.__Vfunc_shuffle_store_mask__40__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_store_mask__40__addr)
                        ? (8U & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__40__mask) 
                                 << 3U)) : (0x0000000cU 
                                            & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__40__mask) 
                                               << 2U)))
                    : ((1U & vlSelfRef.__Vfunc_shuffle_store_mask__40__addr)
                        ? (0x0000000eU & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__40__mask) 
                                          << 1U)) : (IData)(vlSelfRef.__Vfunc_shuffle_store_mask__40__mask)));
            vlSelfRef.tb_core__DOT__data_mem_req[1U] 
                = ((0xfffe1fffU & vlSelfRef.tb_core__DOT__data_mem_req[1U]) 
                   | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT____VlemCall_6__shuffle_store_mask) 
                      << 0x0000000dU));
        }
    }
    __Vfunc_decode_rs1__19__inst = vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U];
    __Vfunc_decode_rs1__19__Vfuncout = (0x0000001fU 
                                        & (__Vfunc_decode_rs1__19__inst 
                                           >> 0x0fU));
    vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1 
        = __Vfunc_decode_rs1__19__Vfuncout;
    __Vfunc_decode_rs2__20__inst = vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U];
    __Vfunc_decode_rs2__20__Vfuncout = (0x0000001fU 
                                        & (__Vfunc_decode_rs2__20__inst 
                                           >> 0x14U));
    vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2 
        = __Vfunc_decode_rs2__20__Vfuncout;
    __Vfunc_decode_opcode_q__21__inst = vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U];
    __Vfunc_decode_opcode_q__21__Vfuncout = ((0x00000040U 
                                              & __Vfunc_decode_opcode_q__21__inst)
                                              ? ((0x00000020U 
                                                  & __Vfunc_decode_opcode_q__21__inst)
                                                  ? 
                                                 ((0x00000010U 
                                                   & __Vfunc_decode_opcode_q__21__inst)
                                                   ? 
                                                  ((8U 
                                                    & __Vfunc_decode_opcode_q__21__inst)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & __Vfunc_decode_opcode_q__21__inst)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 0x0bU
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & __Vfunc_decode_opcode_q__21__inst)
                                                    ? 
                                                   ((4U 
                                                     & __Vfunc_decode_opcode_q__21__inst)
                                                     ? 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 5U
                                                       : 0U)
                                                      : 0U)
                                                     : 0U)
                                                    : 
                                                   ((4U 
                                                     & __Vfunc_decode_opcode_q__21__inst)
                                                     ? 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 6U
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 4U
                                                       : 0U)
                                                      : 0U))))
                                                  : 0U)
                                              : ((0x00000020U 
                                                  & __Vfunc_decode_opcode_q__21__inst)
                                                  ? 
                                                 ((0x00000010U 
                                                   & __Vfunc_decode_opcode_q__21__inst)
                                                   ? 
                                                  ((8U 
                                                    & __Vfunc_decode_opcode_q__21__inst)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & __Vfunc_decode_opcode_q__21__inst)
                                                     ? 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 7U
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 0x0aU
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & __Vfunc_decode_opcode_q__21__inst)
                                                    ? 
                                                   ((4U 
                                                     & __Vfunc_decode_opcode_q__21__inst)
                                                     ? 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 3U
                                                       : 0U)
                                                      : 0U)
                                                     : 0U)
                                                    : 
                                                   ((4U 
                                                     & __Vfunc_decode_opcode_q__21__inst)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 2U
                                                       : 0U)
                                                      : 0U))))
                                                  : 
                                                 ((0x00000010U 
                                                   & __Vfunc_decode_opcode_q__21__inst)
                                                   ? 
                                                  ((8U 
                                                    & __Vfunc_decode_opcode_q__21__inst)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & __Vfunc_decode_opcode_q__21__inst)
                                                     ? 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 8U
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 9U
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & __Vfunc_decode_opcode_q__21__inst)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & __Vfunc_decode_opcode_q__21__inst)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & __Vfunc_decode_opcode_q__21__inst)
                                                      ? 
                                                     ((1U 
                                                       & __Vfunc_decode_opcode_q__21__inst)
                                                       ? 1U
                                                       : 0U)
                                                      : 0U))))));
    vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q 
        = __Vfunc_decode_opcode_q__21__Vfuncout;
    __Vfunc_decode_format__22__q = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q;
    __Vfunc_decode_format__22__Vfuncout = ((8U & (IData)(__Vfunc_decode_format__22__q))
                                            ? ((4U 
                                                & (IData)(__Vfunc_decode_format__22__q))
                                                ? 1U
                                                : (
                                                   (2U 
                                                    & (IData)(__Vfunc_decode_format__22__q))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(__Vfunc_decode_format__22__q))
                                                     ? 1U
                                                     : 0U)
                                                    : 
                                                   ((1U 
                                                     & (IData)(__Vfunc_decode_format__22__q))
                                                     ? 1U
                                                     : 4U)))
                                            : ((4U 
                                                & (IData)(__Vfunc_decode_format__22__q))
                                                ? (
                                                   (2U 
                                                    & (IData)(__Vfunc_decode_format__22__q))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(__Vfunc_decode_format__22__q))
                                                     ? 4U
                                                     : 1U)
                                                    : 
                                                   ((1U 
                                                     & (IData)(__Vfunc_decode_format__22__q))
                                                     ? 5U
                                                     : 3U))
                                                : (
                                                   (2U 
                                                    & (IData)(__Vfunc_decode_format__22__q))
                                                    ? 2U
                                                    : 1U)));
    vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__format 
        = __Vfunc_decode_format__22__Vfuncout;
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__reset) 
               | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__decode_signal_in)))) {
        VL_ASSIGN_W(462, vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction, Vtb_core__ConstPool__CONST_h9b7df4d8_0);
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
            = (0x00001fffU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U]);
    } else if ((IData)((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__decode_signal_in) 
                         >> 1U) & vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[2U]))) {
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
            = ((7U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U]) 
               | (0x00003ff8U & (0x00002000U | (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1) 
                                                 << 8U) 
                                                | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2) 
                                                   << 3U)))));
        __Vfunc_decode_rd__23__inst = vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_0__decode_rd 
            = (0x0000001fU & (__Vfunc_decode_rd__23__inst 
                              >> 7U));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
            = ((0x3fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U]) 
               | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_0__decode_rd) 
                  << 0x0000001eU));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
            = ((0xfffffff8U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U]) 
               | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_0__decode_rd) 
                  >> 2U));
        __Vfunc_decode_funct3__24__inst = vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_1__decode_funct3 
            = (7U & (__Vfunc_decode_funct3__24__inst 
                     >> 0x0cU));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
            = ((0xe3ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U]) 
               | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_1__decode_funct3) 
                  << 0x0000001aU));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
            = ((0xfff80fffU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U]) 
               | (0xfffff000U & (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q) 
                                  << 0x0000000fU) | 
                                 ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__format) 
                                  << 0x0000000cU))));
        __Vfunc_decode_imm__25__fmt = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__format;
        __Vfunc_decode_imm__25__inst = vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_2__decode_imm 
            = ((4U & (IData)(__Vfunc_decode_imm__25__fmt))
                ? ((2U & (IData)(__Vfunc_decode_imm__25__fmt))
                    ? 0U : ((1U & (IData)(__Vfunc_decode_imm__25__fmt))
                             ? ((((0x00000ffeU & ((- (IData)(
                                                             (__Vfunc_decode_imm__25__inst 
                                                              >> 0x1fU))) 
                                                  << 1U)) 
                                  | (__Vfunc_decode_imm__25__inst 
                                     >> 0x1fU)) << 0x00000014U) 
                                | ((((0x000001feU & 
                                      (__Vfunc_decode_imm__25__inst 
                                       >> 0x0000000bU)) 
                                     | (1U & (__Vfunc_decode_imm__25__inst 
                                              >> 0x14U))) 
                                    << 0x0000000bU) 
                                   | (0x000007feU & 
                                      (__Vfunc_decode_imm__25__inst 
                                       >> 0x00000014U))))
                             : (0xfffff000U & __Vfunc_decode_imm__25__inst)))
                : ((2U & (IData)(__Vfunc_decode_imm__25__fmt))
                    ? ((1U & (IData)(__Vfunc_decode_imm__25__fmt))
                        ? (((- (IData)((__Vfunc_decode_imm__25__inst 
                                        >> 0x1fU))) 
                            << 0x0000000dU) | ((((2U 
                                                  & (__Vfunc_decode_imm__25__inst 
                                                     >> 0x0000001eU)) 
                                                 | (1U 
                                                    & (__Vfunc_decode_imm__25__inst 
                                                       >> 7U))) 
                                                << 0x0000000bU) 
                                               | ((0x000007e0U 
                                                   & (__Vfunc_decode_imm__25__inst 
                                                      >> 0x00000014U)) 
                                                  | (0x0000001eU 
                                                     & (__Vfunc_decode_imm__25__inst 
                                                        >> 7U)))))
                        : (((- (IData)((__Vfunc_decode_imm__25__inst 
                                        >> 0x1fU))) 
                            << 0x0000000cU) | ((0x00000fe0U 
                                                & (__Vfunc_decode_imm__25__inst 
                                                   >> 0x00000014U)) 
                                               | (0x0000001fU 
                                                  & (__Vfunc_decode_imm__25__inst 
                                                     >> 7U)))))
                    : ((1U & (IData)(__Vfunc_decode_imm__25__fmt))
                        ? (((- (IData)((__Vfunc_decode_imm__25__inst 
                                        >> 0x1fU))) 
                            << 0x0000000cU) | (__Vfunc_decode_imm__25__inst 
                                               >> 0x14U))
                        : 0U)));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U] 
            = ((7U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[11U]) 
               | (vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_2__decode_imm 
                  << 3U));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[12U] 
            = ((0xfffffff8U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[12U]) 
               | (vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_2__decode_imm 
                  >> 0x0000001dU));
        __Vfunc_decode_writeback__26__q = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_3__decode_writeback 
            = (1U & ((8U & (IData)(__Vfunc_decode_writeback__26__q))
                      ? ((1U & (~ ((IData)(__Vfunc_decode_writeback__26__q) 
                                   >> 2U))) && ((1U 
                                                 & (~ 
                                                    ((IData)(__Vfunc_decode_writeback__26__q) 
                                                     >> 1U))) 
                                                || (1U 
                                                    & (~ (IData)(__Vfunc_decode_writeback__26__q)))))
                      : ((4U & (IData)(__Vfunc_decode_writeback__26__q))
                          ? ((1U & ((IData)(__Vfunc_decode_writeback__26__q) 
                                    >> 1U)) || (1U 
                                                & (IData)(__Vfunc_decode_writeback__26__q)))
                          : (IData)(__Vfunc_decode_writeback__26__q))));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U]) 
               | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_3__decode_writeback) 
                  << 0x0000001dU));
        __Vfunc_decode_funct7__27__inst = vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_4__decode_funct7 
            = (__Vfunc_decode_funct7__27__inst >> 0x19U);
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
            = ((0xfc07ffffU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U]) 
               | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT____VlemCall_4__decode_funct7) 
                  << 0x00000013U));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
            = ((0x00000fffU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U]) 
               | ((IData)((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U])) 
                            << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[0U])))) 
                  << 0x0000000cU));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[9U] 
            = (((IData)((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U])) 
                          << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[0U])))) 
                >> 0x00000014U) | ((IData)(((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U])) 
                                              << 0x00000020U) 
                                             | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[0U]))) 
                                            >> 0x00000020U)) 
                                   << 0x0000000cU));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U] 
            = ((0xfffff000U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[10U]) 
               | ((IData)(((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U])) 
                             << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[0U]))) 
                           >> 0x00000020U)) >> 0x00000014U));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[12U] 
            = ((7U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[12U]) 
               | ((IData)((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file
                                            [vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1])) 
                            << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file
                                                              [vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2])))) 
                  << 3U));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[13U] 
            = (((IData)((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file
                                          [vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1])) 
                          << 0x00000020U) | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file
                                                            [vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2])))) 
                >> 0x0000001dU) | ((IData)(((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file
                                                              [vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1])) 
                                              << 0x00000020U) 
                                             | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file
                                                               [vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2]))) 
                                            >> 0x00000020U)) 
                                   << 3U));
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
            = ((0x00003ff8U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U]) 
               | (0x00003fffU & ((IData)(((((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file
                                                            [vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1])) 
                                            << 0x00000020U) 
                                           | (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file
                                                             [vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2]))) 
                                          >> 0x00000020U)) 
                                 >> 0x0000001dU)));
        if (((0x0bU == (0x0000007fU & vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U])) 
             & vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[2U])) {
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                = ((0xfffff03fU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U]) 
                   | (0xffffffc0U & (0x00000800U | 
                                     (((0x00000018U 
                                        & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                                           >> 9U)) 
                                       | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                                                >> 0x0000000fU))) 
                                      << 6U))));
            if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv) 
                 & ((7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                           >> 0x0000000fU)) == (7U 
                                                & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U])))) {
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[0U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[1U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[2U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[3U];
            } else {
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                    [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                            >> 0x0000000fU))][0U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                    [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                            >> 0x0000000fU))][1U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                    [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                            >> 0x0000000fU))][2U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                    [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                            >> 0x0000000fU))][3U];
            }
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                = ((0xffffffc0U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U]) 
                   | ((0x00000038U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                                      >> 0x00000011U)) 
                      | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                               >> 7U))));
            if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv) 
                 & ((7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                           >> 0x00000014U)) == (7U 
                                                & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U])))) {
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[0U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[1U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[2U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[3U];
            } else {
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                    [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                            >> 0x00000014U))][0U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                    [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                            >> 0x00000014U))][1U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                    [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                            >> 0x00000014U))][2U];
                vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U] 
                    = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                    [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                            >> 0x00000014U))][3U];
            }
        } else {
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U] = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U] = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U] = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U] = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U] = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U] = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U] = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U] = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                = (0xfffff000U & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U]);
        }
    } else {
        VL_ASSIGN_W(462, vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction, Vtb_core__ConstPool__CONST_h9b7df4d8_0);
        vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U] 
            = (0x00001fffU & vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[14U]);
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file__v0;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[0U][0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[0U][1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[0U][2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[0U][3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[1U][0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[1U][1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[1U][2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[1U][3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[2U][0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[2U][1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[2U][2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[2U][3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[3U][0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[3U][1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[3U][2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[3U][3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[4U][0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[4U][1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[4U][2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[4U][3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[5U][0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[5U][1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[5U][2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[5U][3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[6U][0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[6U][1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[6U][2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[6U][3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[7U][0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[7U][1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[7U][2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[7U][3U] = 0U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8) {
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8][0U] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8[0U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8][1U] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8[1U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8][2U] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8[2U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8][3U] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v8[3U];
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9) {
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9][0U] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9[0U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9][1U] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9[1U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9][2U] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9[2U];
        vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9][3U] 
            = __VdlyVal__tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs__v9[3U];
    }
    vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[0U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[1U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[2U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[3U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] = 0U;
    if ((0x00040000U & vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[7U])) {
        vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[0U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[0U];
        vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[1U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[1U];
        vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[2U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[2U];
        vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[3U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[3U];
        vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[4U];
        vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
            = (0x000007ffU & vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[5U]);
        if (((1U == (0x0000000fU & (vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[5U] 
                                    >> 0x0000000bU))) 
             | (3U == (0x0000000fU & (vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[5U] 
                                      >> 0x0000000bU))))) {
            vlSelfRef.__Vfunc_shuffle_load_data__41__addr 
                = ((vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[5U] 
                    << 0x0000001cU) | (vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[4U] 
                                       >> 4U));
            vlSelfRef.__Vfunc_shuffle_load_data__41__data 
                = ((vlSelfRef.tb_core__DOT__data_mem_rsp[1U] 
                    << 0x00000017U) | (vlSelfRef.tb_core__DOT__data_mem_rsp[0U] 
                                       >> 9U));
            vlSelfRef.tb_core__DOT__dut__DOT__writeback_m__DOT____VlemCall_0__shuffle_load_data 
                = ((2U & vlSelfRef.__Vfunc_shuffle_load_data__41__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_load_data__41__addr)
                        ? (vlSelfRef.__Vfunc_shuffle_load_data__41__data 
                           >> 0x18U) : (vlSelfRef.__Vfunc_shuffle_load_data__41__data 
                                        >> 0x10U)) : 
                   ((1U & vlSelfRef.__Vfunc_shuffle_load_data__41__addr)
                     ? (vlSelfRef.__Vfunc_shuffle_load_data__41__data 
                        >> 8U) : vlSelfRef.__Vfunc_shuffle_load_data__41__data));
            vlSelfRef.__Vfunc_cast_to_memory_op__42__f3 
                = (7U & (vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[5U] 
                         >> 0x0000000fU));
            vlSelfRef.tb_core__DOT__dut__DOT__writeback_m__DOT____VlemCall_1__cast_to_memory_op 
                = ((2U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__42__f3))
                    ? 2U : ((1U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__42__f3))
                             ? 1U : 0U));
            vlSelfRef.__Vfunc_subset_load_data__43__op 
                = vlSelfRef.tb_core__DOT__dut__DOT__writeback_m__DOT____VlemCall_1__cast_to_memory_op;
            vlSelfRef.__Vfunc_subset_load_data__43__data 
                = vlSelfRef.tb_core__DOT__dut__DOT__writeback_m__DOT____VlemCall_0__shuffle_load_data;
            vlSelfRef.tb_core__DOT__dut__DOT__writeback_m__DOT____VlemCall_2__subset_load_data 
                = ((0U == (IData)(vlSelfRef.__Vfunc_subset_load_data__43__op))
                    ? (((- (IData)((1U & (vlSelfRef.__Vfunc_subset_load_data__43__data 
                                          >> 7U)))) 
                        << 8U) | (0x000000ffU & vlSelfRef.__Vfunc_subset_load_data__43__data))
                    : ((1U == (IData)(vlSelfRef.__Vfunc_subset_load_data__43__op))
                        ? (((- (IData)((1U & (vlSelfRef.__Vfunc_subset_load_data__43__data 
                                              >> 0x0fU)))) 
                            << 0x00000010U) | (0x0000ffffU 
                                               & vlSelfRef.__Vfunc_subset_load_data__43__data))
                        : vlSelfRef.__Vfunc_subset_load_data__43__data));
            vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
                = ((0x0000000fU & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U]) 
                   | (vlSelfRef.tb_core__DOT__dut__DOT__writeback_m__DOT____VlemCall_2__subset_load_data 
                      << 4U));
            vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                = ((0x000007f0U & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U]) 
                   | (0x000007ffU & (vlSelfRef.tb_core__DOT__dut__DOT__writeback_m__DOT____VlemCall_2__subset_load_data 
                                     >> 0x0000001cU)));
            vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                = ((0x000003ffU & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U]) 
                   | (0x000007ffU & (((vlSelfRef.tb_core__DOT__data_mem_rsp[1U] 
                                       >> 9U) & (vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction[7U] 
                                                 >> 0x00000012U)) 
                                     << 0x0000000aU)));
        }
    }
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U] = 0U;
    if ((0U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                      >> 9U)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U] 
            = (IData)((((QData)((IData)((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U] 
                                         + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U]))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U] 
                                                           + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U])))));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U] 
            = (IData)(((((QData)((IData)((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U] 
                                          + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U]))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U] 
                                                            + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U])))) 
                       >> 0x00000020U));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U] 
            = (IData)((((QData)((IData)((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U] 
                                         + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U]))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U] 
                                                           + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U])))));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U] 
            = (IData)(((((QData)((IData)((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U] 
                                          + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U]))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U] 
                                                            + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U])))) 
                       >> 0x00000020U));
    } else if ((1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                             >> 9U)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U] 
            = (IData)((((QData)((IData)((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U] 
                                         - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U]))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U] 
                                                           - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U])))));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U] 
            = (IData)(((((QData)((IData)((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U] 
                                          - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U]))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U] 
                                                            - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U])))) 
                       >> 0x00000020U));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U] 
            = (IData)((((QData)((IData)((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U] 
                                         - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U]))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U] 
                                                           - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U])))));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U] 
            = (IData)(((((QData)((IData)((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U] 
                                          - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U]))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U] 
                                                            - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U])))) 
                       >> 0x00000020U));
    } else if ((2U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                             >> 9U)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U] 
            = (IData)(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U])) 
                       * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U]))));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U] 
            = (IData)(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U])) 
                       * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U]))));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U] 
            = (IData)(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U])) 
                       * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U]))));
        vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U] 
            = (IData)(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U])) 
                       * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U]))));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb = 0U;
    if ((0U != (3U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                      >> 9U)))) {
        if ((1U != (3U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                          >> 9U)))) {
            if ((2U != (3U & (vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[8U] 
                              >> 9U)))) {
                vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb = 1U;
            }
        }
    }
    vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv 
        = ((vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U] 
            >> 3U) & (vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[5U] 
                      >> 0x0000000aU));
}

void Vtb_core___024root___eval_nba(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_nba\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_core___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_core___024root___act_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
}

void Vtb_core___024root___timing_ready(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___timing_ready\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready("@(posedge tb_core.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready("@(negedge tb_core.clk)");
    }
}

void Vtb_core___024root___timing_resume(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___timing_resume\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hc7a2ce5f__0.moveToResumeQueue(
                                                          "@(posedge tb_core.clk)");
    vlSelfRef.__VtrigSched_hc7a2cf33__0.moveToResumeQueue(
                                                          "@(negedge tb_core.clk)");
    vlSelfRef.__VtrigSched_hc7a2ce5f__0.resume("@(posedge tb_core.clk)");
    vlSelfRef.__VtrigSched_hc7a2cf33__0.resume("@(negedge tb_core.clk)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_core___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_core___024root___eval_phase__act(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__act\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_core___024root___eval_triggers_vec__act(vlSelf);
    Vtb_core___024root___timing_ready(vlSelf);
    Vtb_core___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_core___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_core___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_core___024root___timing_resume(vlSelf);
        Vtb_core___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_core___024root___eval_phase__inact(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__inact\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb_core.sv", 32, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_core___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_core___024root___eval_phase__nba(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__nba\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_core___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_core___024root___eval_nba(vlSelf);
        Vtb_core___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_core___024root___eval(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_core___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("tb_core.sv", 32, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("tb_core.sv", 32, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtb_core___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("tb_core.sv", 32, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtb_core___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtb_core___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtb_core___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0(Vtb_core___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root____VbeforeTrig_hc7a2ce5f__0\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.tb_core__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0)) 
                                   << 2U) | (((IData)(vlSelfRef.tb_core__DOT__clk) 
                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))) 
                                             << 1U))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelfRef.tb_core__DOT__clk;
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_core___024root____VbeforeTrig_hc7a2cf33__0(Vtb_core___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root____VbeforeTrig_hc7a2cf33__0\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.tb_core__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0)) 
                                   << 2U) | (((IData)(vlSelfRef.tb_core__DOT__clk) 
                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))) 
                                             << 1U))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelfRef.tb_core__DOT__clk;
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2ce5f__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hc7a2cf33__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_core___024root___eval_debug_assertions(Vtb_core___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_debug_assertions\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
