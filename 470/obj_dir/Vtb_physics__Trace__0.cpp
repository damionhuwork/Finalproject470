// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_physics__Syms.h"


void Vtb_physics___024root__trace_chg_0_sub_0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_physics___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_chg_0\n"); );
    // Body
    Vtb_physics___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_physics___024root*>(voidSelf);
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_physics___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_physics___024root__trace_chg_dtype____0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 8>& __VdtypeVar);

void Vtb_physics___024root__trace_chg_0_sub_0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_chg_0_sub_0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<4>/*127:0*/ __Vtemp_7;
    VlWide<4>/*127:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_9;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[5U])))) {
        bufp->chgCData(oldp+0,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1),5);
        bufp->chgCData(oldp+1,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2),5);
        bufp->chgCData(oldp+2,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q),4);
        bufp->chgCData(oldp+3,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__format),3);
        bufp->chgIData(oldp+4,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__unnamedblk2__DOT__memory_read),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd1),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgBit(oldp+7,(vlSelfRef.tb_physics__DOT__reset));
        bufp->chgIData(oldp+8,(vlSelfRef.tb_physics__DOT__reset_pc),32);
        bufp->chgCData(oldp+9,(vlSelfRef.tb_physics__DOT__vec_test_init_idx),3);
        bufp->chgWData(oldp+10,(vlSelfRef.tb_physics__DOT__vec_test_init_data),128);
        bufp->chgBit(oldp+14,(vlSelfRef.tb_physics__DOT__vec_test_init_en));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[5U])))) {
        bufp->chgIData(oldp+15,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[0]),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[1]),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[2]),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[3]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[4]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[5]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[6]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[7]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[8]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[9]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[10]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[11]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[12]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[13]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[14]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[15]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[16]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[17]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[18]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[19]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[20]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[21]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[22]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[23]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[24]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[25]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[26]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[27]),32);
        bufp->chgIData(oldp+43,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[28]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[29]),32);
        bufp->chgIData(oldp+45,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[30]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[31]),32);
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[4U] 
                       | vlSelfRef.__Vm_traceActivity[5U]) 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        if (((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv) 
             & ((7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                       >> 0x0000000fU)) == (7U & vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U])))) {
            __Vtemp_3[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[0U];
            __Vtemp_3[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[1U];
            __Vtemp_3[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[2U];
            __Vtemp_3[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[3U];
        } else {
            __Vtemp_3[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x0000000fU))][0U];
            __Vtemp_3[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x0000000fU))][1U];
            __Vtemp_3[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x0000000fU))][2U];
            __Vtemp_3[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x0000000fU))][3U];
        }
        bufp->chgWData(oldp+47,(__Vtemp_3),128);
        if (((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv) 
             & ((7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                       >> 0x00000014U)) == (7U & vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U])))) {
            __Vtemp_6[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[0U];
            __Vtemp_6[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[1U];
            __Vtemp_6[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[2U];
            __Vtemp_6[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[3U];
        } else {
            __Vtemp_6[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x00000014U))][0U];
            __Vtemp_6[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x00000014U))][1U];
            __Vtemp_6[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x00000014U))][2U];
            __Vtemp_6[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x00000014U))][3U];
        }
        bufp->chgWData(oldp+51,(__Vtemp_6),128);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[4U] 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        bufp->chgWData(oldp+55,(vlSelfRef.tb_physics__DOT__inst_mem_req),82);
        bufp->chgCData(oldp+58,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in),2);
        bufp->chgCData(oldp+59,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__decode_signal_in),2);
        bufp->chgQData(oldp+60,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in),33);
        bufp->chgWData(oldp+62,(vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction),65);
        bufp->chgQData(oldp+65,(vlSelfRef.tb_physics__DOT__dut__DOT__pc_control),34);
        bufp->chgCData(oldp+67,((7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                                       >> 0x0000000fU))),3);
        bufp->chgCData(oldp+68,((7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                                       >> 0x00000014U))),3);
        bufp->chgBit(oldp+69,(((0x0bU == (0x0000007fU 
                                          & vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U])) 
                               & vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[2U])));
        bufp->chgQData(oldp+70,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__exec_result_comb),64);
        bufp->chgIData(oldp+72,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__next_pc_comb),32);
        bufp->chgIData(oldp+73,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb),32);
        bufp->chgIData(oldp+74,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        bufp->chgWData(oldp+75,(vlSelfRef.tb_physics__DOT__data_mem_req),82);
        bufp->chgWData(oldp+78,(vlSelfRef.tb_physics__DOT__inst_mem_rsp),74);
        bufp->chgWData(oldp+81,(vlSelfRef.tb_physics__DOT__data_mem_rsp),74);
        bufp->chgQData(oldp+84,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out),38);
        bufp->chgWData(oldp+86,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction),462);
        bufp->chgWData(oldp+101,(vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction),171);
        bufp->chgWData(oldp+107,(vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction),253);
        bufp->chgWData(oldp+115,(vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction),243);
        bufp->chgIData(oldp+123,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rd),32);
        bufp->chgCData(oldp+124,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rs),5);
        bufp->chgBit(oldp+125,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid));
        bufp->chgCData(oldp+126,((7U & vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U])),3);
        __Vtemp_7[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[0U];
        __Vtemp_7[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[1U];
        __Vtemp_7[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[2U];
        __Vtemp_7[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[3U];
        bufp->chgWData(oldp+127,(__Vtemp_7),128);
        bufp->chgBit(oldp+131,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv));
        Vtb_physics___024root__trace_chg_dtype____0(vlSelf, bufp, 132, vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs);
        bufp->chgIData(oldp+164,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__pc),32);
        bufp->chgWData(oldp+165,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb),128);
        bufp->chgBit(oldp+169,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb));
        __Vtemp_8[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U];
        __Vtemp_8[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U];
        __Vtemp_8[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U];
        __Vtemp_8[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U];
        bufp->chgWData(oldp+170,(__Vtemp_8),128);
        __Vtemp_9[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U];
        __Vtemp_9[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U];
        __Vtemp_9[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U];
        __Vtemp_9[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U];
        bufp->chgWData(oldp+174,(__Vtemp_9),128);
        bufp->chgCData(oldp+178,((3U & (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[8U] 
                                        >> 9U))),2);
        bufp->chgIData(oldp+179,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U]),32);
        bufp->chgIData(oldp+180,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U]),32);
        bufp->chgIData(oldp+181,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U]),32);
        bufp->chgIData(oldp+182,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U]),32);
        bufp->chgIData(oldp+183,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U]),32);
        bufp->chgIData(oldp+184,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U]),32);
        bufp->chgIData(oldp+185,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U]),32);
        bufp->chgIData(oldp+186,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U]),32);
        bufp->chgIData(oldp+187,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U] 
                                  + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U])),32);
        bufp->chgIData(oldp+188,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U] 
                                  + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U])),32);
        bufp->chgIData(oldp+189,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U] 
                                  + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U])),32);
        bufp->chgIData(oldp+190,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U] 
                                  + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U])),32);
        bufp->chgIData(oldp+191,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U] 
                                  - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])),32);
        bufp->chgIData(oldp+192,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U] 
                                  - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U])),32);
        bufp->chgIData(oldp+193,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U] 
                                  - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])),32);
        bufp->chgIData(oldp+194,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U] 
                                  - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U])),32);
        bufp->chgIData(oldp+195,((IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])) 
                                          * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U]))))),32);
        bufp->chgIData(oldp+196,((IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U])) 
                                          * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U]))))),32);
        bufp->chgIData(oldp+197,((IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])) 
                                          * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U]))))),32);
        bufp->chgIData(oldp+198,((IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U])) 
                                          * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U]))))),32);
        bufp->chgQData(oldp+199,(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])) 
                                  * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U])))),64);
        bufp->chgQData(oldp+201,(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U])) 
                                  * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U])))),64);
        bufp->chgQData(oldp+203,(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])) 
                                  * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U])))),64);
        bufp->chgQData(oldp+205,(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U])) 
                                  * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U])))),64);
        bufp->chgIData(oldp+207,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_pc),32);
        bufp->chgBit(oldp+208,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream));
        bufp->chgIData(oldp+209,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc),32);
        bufp->chgBit(oldp+210,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__issued));
        bufp->chgIData(oldp+211,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_read),32);
        bufp->chgBit(oldp+212,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid));
        bufp->chgIData(oldp+213,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc),32);
    }
    bufp->chgBit(oldp+214,(vlSelfRef.tb_physics__DOT__clk));
    bufp->chgIData(oldp+215,(vlSelfRef.tb_physics__DOT__cycle_count),32);
    bufp->chgIData(oldp+216,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1),32);
    bufp->chgIData(oldp+217,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd2),32);
    bufp->chgIData(oldp+218,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read),32);
    bufp->chgIData(oldp+219,(vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__scalar_cycles),32);
    bufp->chgIData(oldp+220,(vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__unnamedblk4__DOT__simd_cycles),32);
    bufp->chgDouble(oldp+221,(vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__unnamedblk4__DOT__speedup));
}

void Vtb_physics___024root__trace_chg_dtype____0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_chg_dtype____0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgWData(oldp+0,(__VdtypeVar[0]),128);
    bufp->chgWData(oldp+4,(__VdtypeVar[1]),128);
    bufp->chgWData(oldp+8,(__VdtypeVar[2]),128);
    bufp->chgWData(oldp+12,(__VdtypeVar[3]),128);
    bufp->chgWData(oldp+16,(__VdtypeVar[4]),128);
    bufp->chgWData(oldp+20,(__VdtypeVar[5]),128);
    bufp->chgWData(oldp+24,(__VdtypeVar[6]),128);
    bufp->chgWData(oldp+28,(__VdtypeVar[7]),128);
}

void Vtb_physics___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_cleanup\n"); );
    // Body
    Vtb_physics___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_physics___024root*>(voidSelf);
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
