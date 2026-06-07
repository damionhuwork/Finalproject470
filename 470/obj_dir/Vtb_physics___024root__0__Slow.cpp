// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_physics.h for the primary calling header

#include "Vtb_physics__pch.h"

VL_ATTR_COLD void Vtb_physics___024root___eval_static__TOP(Vtb_physics___024root* vlSelf);
void Vtb_physics___024root___timing_ready(Vtb_physics___024root* vlSelf);

VL_ATTR_COLD void Vtb_physics___024root___eval_static(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___eval_static\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_physics___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in__0 
        = vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in;
    vlSelfRef.__VactTriggered[0U] = (1ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_physics__DOT__clk__0 = 0U;
    Vtb_physics___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtb_physics___024root___eval_static__TOP(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___eval_static__TOP\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_physics__DOT__clk = 0U;
    vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__scalar_cycles = 0U;
    vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__unnamedblk4__DOT__simd_cycles = 0U;
    vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__unnamedblk4__DOT__speedup = 0.0;
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3162520694330289505ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__unnamedblk2__DOT__memory_read = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14838462007574143926ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13444532017883703536ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13372429641812345090ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10755935143751409880ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__format = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11661116221068256901ull);
    vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17269710706293036733ull);
    vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16851724091469032087ull);
    vlSelf->tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14721716459488827858ull);
    vlSelf->tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4946610269793107063ull);
}

VL_ATTR_COLD void Vtb_physics___024root___eval_initial__TOP(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___eval_initial__TOP\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("wave_physics.vcd"s);
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[0U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[1U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[2U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[3U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[4U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[5U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[6U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[7U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[8U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[9U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[10U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[11U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[12U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[13U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[14U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[15U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[16U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[17U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[18U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[19U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[20U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[21U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[22U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[23U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[24U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[25U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[26U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[27U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[28U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[29U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[30U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[31U] = 0U;
}

VL_ATTR_COLD void Vtb_physics___024root___eval_final(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___eval_final\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_physics___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_physics___024root___eval_phase__stl(Vtb_physics___024root* vlSelf);

VL_ATTR_COLD void Vtb_physics___024root___eval_settle(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___eval_settle\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_physics___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("tb_physics.sv", 21, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtb_physics___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vtb_physics___024root___eval_triggers_vec__stl(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___eval_triggers_vec__stl\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[1U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[1U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlTriggered[0U] = (QData)((IData)(
                                                    ((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in) 
                                                     != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in__0))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in__0 
        = vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in;
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VstlDidInit)))))) {
        vlSelfRef.__VstlDidInit = 1U;
        vlSelfRef.__VstlTriggered[0U] = (1ULL | vlSelfRef.__VstlTriggered[0U]);
    }
}

VL_ATTR_COLD bool Vtb_physics___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_physics___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_physics___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([hybrid] tb_physics.dut.fetch_m.fetch_signal_in)\n");
    }
    if ((1U & (IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_physics___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

VL_ATTR_COLD void Vtb_physics___024root___stl_sequent__TOP__0(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___stl_sequent__TOP__0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U] = 0U;
    if ((0U == (3U & (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[8U] 
                      >> 9U)))) {
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U] 
            = (IData)((((QData)((IData)((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U] 
                                         + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U]))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U] 
                                                           + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U])))));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U] 
            = (IData)(((((QData)((IData)((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U] 
                                          + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U]))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U] 
                                                            + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U])))) 
                       >> 0x00000020U));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U] 
            = (IData)((((QData)((IData)((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U] 
                                         + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U]))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U] 
                                                           + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U])))));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U] 
            = (IData)(((((QData)((IData)((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U] 
                                          + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U]))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U] 
                                                            + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U])))) 
                       >> 0x00000020U));
    } else if ((1U == (3U & (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[8U] 
                             >> 9U)))) {
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U] 
            = (IData)((((QData)((IData)((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U] 
                                         - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U]))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U] 
                                                           - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])))));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U] 
            = (IData)(((((QData)((IData)((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U] 
                                          - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U]))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U] 
                                                            - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])))) 
                       >> 0x00000020U));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U] 
            = (IData)((((QData)((IData)((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U] 
                                         - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U]))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U] 
                                                           - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])))));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U] 
            = (IData)(((((QData)((IData)((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U] 
                                          - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U]))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U] 
                                                            - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])))) 
                       >> 0x00000020U));
    } else if ((2U == (3U & (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[8U] 
                             >> 9U)))) {
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[0U] 
            = (IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])) 
                       * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U]))));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[1U] 
            = (IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U])) 
                       * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U]))));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[2U] 
            = (IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])) 
                       * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U]))));
        vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb[3U] 
            = (IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U])) 
                       * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U]))));
    }
    vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb = 0U;
    if ((0U != (3U & (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[8U] 
                      >> 9U)))) {
        if ((1U != (3U & (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[8U] 
                          >> 9U)))) {
            if ((2U != (3U & (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[8U] 
                              >> 9U)))) {
                vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb = 1U;
            }
        }
    }
    vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd1 
        = ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[7U] 
            << 4U) | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[6U] 
                      >> 0x0000001cU));
    vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2 
        = ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[6U] 
            << 4U) | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                      >> 0x0000001cU));
    vlSelfRef.tb_physics__DOT__data_mem_req[0U] = 1U;
    vlSelfRef.tb_physics__DOT__data_mem_req[1U] = 0U;
    vlSelfRef.tb_physics__DOT__data_mem_req[2U] = 0U;
    if ((((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[7U] 
           >> 0x0000001cU) & (~ (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                 >> 3U))) & (((2U == 
                                               (0x0000000fU 
                                                & (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                   >> 0x0000000bU))) 
                                              | (1U 
                                                 == 
                                                 (0x0000000fU 
                                                  & (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                     >> 0x0000000bU)))) 
                                             | (3U 
                                                == 
                                                (0x0000000fU 
                                                 & (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                    >> 0x0000000bU)))))) {
        vlSelfRef.tb_physics__DOT__data_mem_req[0U] 
            = (0xfffffe01U & vlSelfRef.tb_physics__DOT__data_mem_req[0U]);
        if ((2U == (0x0000000fU & (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                   >> 0x0000000bU)))) {
            vlSelfRef.tb_physics__DOT__data_mem_req[1U] 
                = ((0x0001ffffU & vlSelfRef.tb_physics__DOT__data_mem_req[1U]) 
                   | ((IData)((1ULL | ((QData)((IData)(
                                                       ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                         << 0x0000001cU) 
                                                        | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                                           >> 4U)))) 
                                       << 1U))) << 0x00000011U));
            vlSelfRef.tb_physics__DOT__data_mem_req[2U] 
                = (0x0003ffffU & (((IData)((1ULL | 
                                            ((QData)((IData)(
                                                             ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                               << 0x0000001cU) 
                                                              | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                                                 >> 4U)))) 
                                             << 1U))) 
                                   >> 0x0000000fU) 
                                  | ((IData)(((1ULL 
                                               | ((QData)((IData)(
                                                                  ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                                    << 0x0000001cU) 
                                                                   | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                                                      >> 4U)))) 
                                                  << 1U)) 
                                              >> 0x00000020U)) 
                                     << 0x00000011U)));
            vlSelfRef.__Vfunc_cast_to_memory_op__34__f3 
                = (7U & (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                         >> 0x0000000fU));
            vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_0__cast_to_memory_op 
                = ((2U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__34__f3))
                    ? 2U : ((1U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__34__f3))
                             ? 1U : 0U));
            vlSelfRef.__Vfunc_memory_mask__35__op = vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_0__cast_to_memory_op;
            vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_1__memory_mask 
                = ((0U == (IData)(vlSelfRef.__Vfunc_memory_mask__35__op))
                    ? 1U : ((1U == (IData)(vlSelfRef.__Vfunc_memory_mask__35__op))
                             ? 3U : 0x0fU));
            vlSelfRef.__Vfunc_shuffle_store_mask__36__addr 
                = ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                    << 0x0000001cU) | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                       >> 4U));
            vlSelfRef.__Vfunc_shuffle_store_mask__36__mask 
                = vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_1__memory_mask;
            vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_2__shuffle_store_mask 
                = ((2U & vlSelfRef.__Vfunc_shuffle_store_mask__36__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_store_mask__36__addr)
                        ? (8U & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__36__mask) 
                                 << 3U)) : (0x0000000cU 
                                            & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__36__mask) 
                                               << 2U)))
                    : ((1U & vlSelfRef.__Vfunc_shuffle_store_mask__36__addr)
                        ? (0x0000000eU & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__36__mask) 
                                          << 1U)) : (IData)(vlSelfRef.__Vfunc_shuffle_store_mask__36__mask)));
            vlSelfRef.tb_physics__DOT__data_mem_req[1U] 
                = ((0xffffe1ffU & vlSelfRef.tb_physics__DOT__data_mem_req[1U]) 
                   | ((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_2__shuffle_store_mask) 
                      << 9U));
            vlSelfRef.__Vfunc_shuffle_store_data__37__addr 
                = ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                    << 0x0000001cU) | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                       >> 4U));
            vlSelfRef.__Vfunc_shuffle_store_data__37__data 
                = vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2;
            vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_3__shuffle_store_data 
                = ((2U & vlSelfRef.__Vfunc_shuffle_store_data__37__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_store_data__37__addr)
                        ? (vlSelfRef.__Vfunc_shuffle_store_data__37__data 
                           << 0x00000018U) : (vlSelfRef.__Vfunc_shuffle_store_data__37__data 
                                              << 0x00000010U))
                    : ((1U & vlSelfRef.__Vfunc_shuffle_store_data__37__addr)
                        ? (vlSelfRef.__Vfunc_shuffle_store_data__37__data 
                           << 8U) : vlSelfRef.__Vfunc_shuffle_store_data__37__data));
            vlSelfRef.tb_physics__DOT__data_mem_req[0U] 
                = ((0x000001ffU & vlSelfRef.tb_physics__DOT__data_mem_req[0U]) 
                   | (vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_3__shuffle_store_data 
                      << 9U));
            vlSelfRef.tb_physics__DOT__data_mem_req[1U] 
                = ((0xfffffe00U & vlSelfRef.tb_physics__DOT__data_mem_req[1U]) 
                   | (vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_3__shuffle_store_data 
                      >> 0x00000017U));
        } else if ((1U == (0x0000000fU & (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                          >> 0x0000000bU)))) {
            vlSelfRef.tb_physics__DOT__data_mem_req[1U] 
                = ((0x0001ffffU & vlSelfRef.tb_physics__DOT__data_mem_req[1U]) 
                   | ((IData)((1ULL | ((QData)((IData)(
                                                       ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                         << 0x0000001cU) 
                                                        | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                                           >> 4U)))) 
                                       << 1U))) << 0x00000011U));
            vlSelfRef.tb_physics__DOT__data_mem_req[2U] 
                = (0x0003ffffU & (((IData)((1ULL | 
                                            ((QData)((IData)(
                                                             ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                               << 0x0000001cU) 
                                                              | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                                                 >> 4U)))) 
                                             << 1U))) 
                                   >> 0x0000000fU) 
                                  | ((IData)(((1ULL 
                                               | ((QData)((IData)(
                                                                  ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                                                                    << 0x0000001cU) 
                                                                   | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                                                      >> 4U)))) 
                                                  << 1U)) 
                                              >> 0x00000020U)) 
                                     << 0x00000011U)));
            vlSelfRef.__Vfunc_cast_to_memory_op__38__f3 
                = (7U & (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                         >> 0x0000000fU));
            vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_4__cast_to_memory_op 
                = ((2U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__38__f3))
                    ? 2U : ((1U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__38__f3))
                             ? 1U : 0U));
            vlSelfRef.__Vfunc_memory_mask__39__op = vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_4__cast_to_memory_op;
            vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_5__memory_mask 
                = ((0U == (IData)(vlSelfRef.__Vfunc_memory_mask__39__op))
                    ? 1U : ((1U == (IData)(vlSelfRef.__Vfunc_memory_mask__39__op))
                             ? 3U : 0x0fU));
            vlSelfRef.__Vfunc_shuffle_store_mask__40__addr 
                = ((vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[5U] 
                    << 0x0000001cU) | (vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction[4U] 
                                       >> 4U));
            vlSelfRef.__Vfunc_shuffle_store_mask__40__mask 
                = vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_5__memory_mask;
            vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_6__shuffle_store_mask 
                = ((2U & vlSelfRef.__Vfunc_shuffle_store_mask__40__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_store_mask__40__addr)
                        ? (8U & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__40__mask) 
                                 << 3U)) : (0x0000000cU 
                                            & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__40__mask) 
                                               << 2U)))
                    : ((1U & vlSelfRef.__Vfunc_shuffle_store_mask__40__addr)
                        ? (0x0000000eU & ((IData)(vlSelfRef.__Vfunc_shuffle_store_mask__40__mask) 
                                          << 1U)) : (IData)(vlSelfRef.__Vfunc_shuffle_store_mask__40__mask)));
            vlSelfRef.tb_physics__DOT__data_mem_req[1U] 
                = ((0xfffe1fffU & vlSelfRef.tb_physics__DOT__data_mem_req[1U]) 
                   | ((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT____VlemCall_6__shuffle_store_mask) 
                      << 0x0000000dU));
        }
    }
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out 
        = (((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid)) 
            << 0x00000025U) | (((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rd)) 
                                << 5U) | (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rs))));
    vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[0U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[1U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[2U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[3U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U] = 0U;
    vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[5U] = 0U;
    if ((0x00040000U & vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[7U])) {
        vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[0U] 
            = vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[0U];
        vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[1U] 
            = vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[1U];
        vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[2U] 
            = vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[2U];
        vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[3U] 
            = vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[3U];
        vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U] 
            = vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[4U];
        vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[5U] 
            = (0x000007ffU & vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[5U]);
        if (((1U == (0x0000000fU & (vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[5U] 
                                    >> 0x0000000bU))) 
             | (3U == (0x0000000fU & (vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[5U] 
                                      >> 0x0000000bU))))) {
            vlSelfRef.__Vfunc_shuffle_load_data__41__addr 
                = ((vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[5U] 
                    << 0x0000001cU) | (vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[4U] 
                                       >> 4U));
            vlSelfRef.__Vfunc_shuffle_load_data__41__data 
                = ((vlSelfRef.tb_physics__DOT__data_mem_rsp[1U] 
                    << 0x00000017U) | (vlSelfRef.tb_physics__DOT__data_mem_rsp[0U] 
                                       >> 9U));
            vlSelfRef.tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_0__shuffle_load_data 
                = ((2U & vlSelfRef.__Vfunc_shuffle_load_data__41__addr)
                    ? ((1U & vlSelfRef.__Vfunc_shuffle_load_data__41__addr)
                        ? (vlSelfRef.__Vfunc_shuffle_load_data__41__data 
                           >> 0x18U) : (vlSelfRef.__Vfunc_shuffle_load_data__41__data 
                                        >> 0x10U)) : 
                   ((1U & vlSelfRef.__Vfunc_shuffle_load_data__41__addr)
                     ? (vlSelfRef.__Vfunc_shuffle_load_data__41__data 
                        >> 8U) : vlSelfRef.__Vfunc_shuffle_load_data__41__data));
            vlSelfRef.__Vfunc_cast_to_memory_op__42__f3 
                = (7U & (vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[5U] 
                         >> 0x0000000fU));
            vlSelfRef.tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_1__cast_to_memory_op 
                = ((2U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__42__f3))
                    ? 2U : ((1U & (IData)(vlSelfRef.__Vfunc_cast_to_memory_op__42__f3))
                             ? 1U : 0U));
            vlSelfRef.__Vfunc_subset_load_data__43__op 
                = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_1__cast_to_memory_op;
            vlSelfRef.__Vfunc_subset_load_data__43__data 
                = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_0__shuffle_load_data;
            vlSelfRef.tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_2__subset_load_data 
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
            vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U] 
                = ((0x0000000fU & vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U]) 
                   | (vlSelfRef.tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_2__subset_load_data 
                      << 4U));
            vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[5U] 
                = ((0x000007f0U & vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[5U]) 
                   | (0x000007ffU & (vlSelfRef.tb_physics__DOT__dut__DOT__writeback_m__DOT____VlemCall_2__subset_load_data 
                                     >> 0x0000001cU)));
            vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[5U] 
                = ((0x000003ffU & vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[5U]) 
                   | (0x000007ffU & (((vlSelfRef.tb_physics__DOT__data_mem_rsp[1U] 
                                       >> 9U) & (vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction[7U] 
                                                 >> 0x00000012U)) 
                                     << 0x0000000aU)));
        }
    }
    vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv 
        = ((vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U] 
            >> 3U) & (vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[5U] 
                      >> 0x0000000aU));
}

VL_ATTR_COLD void Vtb_physics___024root____Vm_traceActivitySetAll(Vtb_physics___024root* vlSelf);
void Vtb_physics___024root___act_sequent__TOP__0(Vtb_physics___024root* vlSelf);

VL_ATTR_COLD void Vtb_physics___024root___eval_stl(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___eval_stl\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[1U])) {
        Vtb_physics___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_physics___024root____Vm_traceActivitySetAll(vlSelf);
    }
    if ((1ULL & (vlSelfRef.__VstlTriggered[1U] | vlSelfRef.__VstlTriggered[0U]))) {
        Vtb_physics___024root___act_sequent__TOP__0(vlSelf);
        Vtb_physics___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vtb_physics___024root___eval_phase__stl(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___eval_phase__stl\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_physics___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_physics___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_physics___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtb_physics___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtb_physics___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_physics___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_physics___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([hybrid] tb_physics.dut.fetch_m.fetch_signal_in)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge tb_physics.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge tb_physics.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_physics___024root____Vm_traceActivitySetAll(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root____Vm_traceActivitySetAll\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
    vlSelfRef.__Vm_traceActivity[6U] = 1U;
}

VL_ATTR_COLD void Vtb_physics___024root___ctor_var_reset(Vtb_physics___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root___ctor_var_reset\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_physics__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6837129678936289199ull);
    vlSelf->tb_physics__DOT__reset_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3033738406914153848ull);
    VL_SCOPED_RAND_RESET_W(82, vlSelf->tb_physics__DOT__inst_mem_req, __VscopeHash, 3409399962230823691ull);
    VL_SCOPED_RAND_RESET_W(82, vlSelf->tb_physics__DOT__data_mem_req, __VscopeHash, 14998154263972189883ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_physics__DOT__inst_mem_rsp, __VscopeHash, 16731634008516065440ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->tb_physics__DOT__data_mem_rsp, __VscopeHash, 6706592713591867085ull);
    vlSelf->tb_physics__DOT__vec_test_init_idx = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11472859721340316624ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_physics__DOT__vec_test_init_data, __VscopeHash, 14291803447107037898ull);
    vlSelf->tb_physics__DOT__vec_test_init_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7439918049045539176ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_physics__DOT__imem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14442138268446901641ull);
    }
    vlSelf->tb_physics__DOT__cycle_count = 0;
    VL_SCOPED_RAND_RESET_W(65, vlSelf->tb_physics__DOT__dut__DOT__fetched_instruction, __VscopeHash, 180145799923517453ull);
    VL_SCOPED_RAND_RESET_W(462, vlSelf->tb_physics__DOT__dut__DOT__decoded_instruction, __VscopeHash, 8072724354608024589ull);
    VL_SCOPED_RAND_RESET_W(171, vlSelf->tb_physics__DOT__dut__DOT__writeback_instruction, __VscopeHash, 7459755458016506893ull);
    VL_SCOPED_RAND_RESET_W(253, vlSelf->tb_physics__DOT__dut__DOT__executed_instruction, __VscopeHash, 11853144854980955654ull);
    vlSelf->tb_physics__DOT__dut__DOT__pc_control = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 14277368463437816912ull);
    VL_SCOPED_RAND_RESET_W(243, vlSelf->tb_physics__DOT__dut__DOT__memory_instruction, __VscopeHash, 8595353010181165450ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1868354532864631296ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 17799760746753722730ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3841478321546069832ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2466857168293286855ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5746034542137717395ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__issued_fetch_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 526438206471147145ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__issued = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2292887929441127224ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_read = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2141943010587894959ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13798164984889081342ull);
    vlSelf->tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2065297098143078030ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__decode_signal_in = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17910442201709863710ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out = VL_SCOPED_RAND_RESET_Q(38, __VscopeHash, 5026872956128258431ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15305524242240691935ull);
    }
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rd = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12181634436174167352ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rs = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2468921081888024642ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4856353003387604365ull);
    vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11133641167964090534ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs[__Vi0], __VscopeHash, 15437741004485205242ull);
    }
    vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15880267544131647519ull);
    vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__exec_result_comb = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16135041216819474743ull);
    vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__next_pc_comb = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10433586685745585559ull);
    vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16105148538096703108ull);
    vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13048444474135145930ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb, __VscopeHash, 14480219650747533887ull);
    vlSelf->tb_physics__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15163161525309380146ull);
    vlSelf->__Vfunc_shuffle_store_data__17__Vfuncout = 0;
    vlSelf->__Vfunc_shuffle_store_data__17__data = 0;
    vlSelf->__Vfunc_shuffle_store_data__17__addr = 0;
    vlSelf->__Vfunc_cast_to_memory_op__34__f3 = 0;
    vlSelf->__Vfunc_memory_mask__35__op = 0;
    vlSelf->__Vfunc_shuffle_store_mask__36__mask = 0;
    vlSelf->__Vfunc_shuffle_store_mask__36__addr = 0;
    vlSelf->__Vfunc_shuffle_store_data__37__data = 0;
    vlSelf->__Vfunc_shuffle_store_data__37__addr = 0;
    vlSelf->__Vfunc_cast_to_memory_op__38__f3 = 0;
    vlSelf->__Vfunc_memory_mask__39__op = 0;
    vlSelf->__Vfunc_shuffle_store_mask__40__mask = 0;
    vlSelf->__Vfunc_shuffle_store_mask__40__addr = 0;
    vlSelf->__Vfunc_shuffle_load_data__41__data = 0;
    vlSelf->__Vfunc_shuffle_load_data__41__addr = 0;
    vlSelf->__Vfunc_cast_to_memory_op__42__f3 = 0;
    vlSelf->__Vfunc_subset_load_data__43__data = 0;
    vlSelf->__Vfunc_subset_load_data__43__op = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in__0 = 0;
    vlSelf->__VstlDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_physics__DOT__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
