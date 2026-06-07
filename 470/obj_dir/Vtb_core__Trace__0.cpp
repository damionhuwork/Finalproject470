// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_core__Syms.h"


void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_core___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0\n"); );
    // Body
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_core___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_core___024root__trace_chg_dtype____0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*81:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____1(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const CData/*1:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____2(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*32:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____3(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*64:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____4(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____5(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*73:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____6(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*37:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____7(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<15>/*461:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____8(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<6>/*170:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____9(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<8>/*252:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____10(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<8>/*242:0*/& __VdtypeVar);
void Vtb_core___024root__trace_chg_dtype____11(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 8>& __VdtypeVar);

void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0_sub_0\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_6;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[5U])))) {
        bufp->chgCData(oldp+0,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1),5);
        bufp->chgCData(oldp+1,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2),5);
        bufp->chgCData(oldp+2,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q),4);
        bufp->chgCData(oldp+3,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__format),3);
        bufp->chgIData(oldp+4,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__unnamedblk2__DOT__memory_read),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd1),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_core__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[3U])))) {
        bufp->chgBit(oldp+7,(vlSelfRef.tb_core__DOT__reset));
        bufp->chgIData(oldp+8,(vlSelfRef.tb_core__DOT__reset_pc),32);
        bufp->chgCData(oldp+9,(vlSelfRef.tb_core__DOT__vec_test_init_idx),3);
        bufp->chgWData(oldp+10,(vlSelfRef.tb_core__DOT__vec_test_init_data),128);
        bufp->chgBit(oldp+14,(vlSelfRef.tb_core__DOT__vec_test_init_en));
        bufp->chgIData(oldp+15,(vlSelfRef.tb_core__DOT__pass_count),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_core__DOT__fail_count),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[5U])))) {
        bufp->chgIData(oldp+17,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[0]),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[1]),32);
        bufp->chgIData(oldp+19,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[2]),32);
        bufp->chgIData(oldp+20,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[3]),32);
        bufp->chgIData(oldp+21,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[4]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[5]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[6]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[7]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[8]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[9]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[10]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[11]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[12]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[13]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[14]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[15]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[16]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[17]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[18]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[19]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[20]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[21]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[22]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[23]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[24]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[25]),32);
        bufp->chgIData(oldp+43,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[26]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[27]),32);
        bufp->chgIData(oldp+45,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[28]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[29]),32);
        bufp->chgIData(oldp+47,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[30]),32);
        bufp->chgIData(oldp+48,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[31]),32);
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[4U] 
                       | vlSelfRef.__Vm_traceActivity[5U]) 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv) 
             & ((7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                       >> 0x0000000fU)) == (7U & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U])))) {
            __Vtemp_3[0U] = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[0U];
            __Vtemp_3[1U] = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[1U];
            __Vtemp_3[2U] = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[2U];
            __Vtemp_3[3U] = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[3U];
        } else {
            __Vtemp_3[0U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x0000000fU))][0U];
            __Vtemp_3[1U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x0000000fU))][1U];
            __Vtemp_3[2U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x0000000fU))][2U];
            __Vtemp_3[3U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x0000000fU))][3U];
        }
        bufp->chgWData(oldp+49,(__Vtemp_3),128);
        if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv) 
             & ((7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                       >> 0x00000014U)) == (7U & vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[4U])))) {
            __Vtemp_6[0U] = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[0U];
            __Vtemp_6[1U] = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[1U];
            __Vtemp_6[2U] = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[2U];
            __Vtemp_6[3U] = vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction[3U];
        } else {
            __Vtemp_6[0U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x00000014U))][0U];
            __Vtemp_6[1U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x00000014U))][1U];
            __Vtemp_6[2U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x00000014U))][2U];
            __Vtemp_6[3U] = vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs
                [(7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                        >> 0x00000014U))][3U];
        }
        bufp->chgWData(oldp+53,(__Vtemp_6),128);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[4U] 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        Vtb_core___024root__trace_chg_dtype____0(vlSelf, bufp, 57, vlSelfRef.tb_core__DOT__inst_mem_req);
        Vtb_core___024root__trace_chg_dtype____1(vlSelf, bufp, 64, vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in);
        Vtb_core___024root__trace_chg_dtype____1(vlSelf, bufp, 66, vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__decode_signal_in);
        Vtb_core___024root__trace_chg_dtype____2(vlSelf, bufp, 68, vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in);
        Vtb_core___024root__trace_chg_dtype____3(vlSelf, bufp, 70, vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction);
        Vtb_core___024root__trace_chg_dtype____4(vlSelf, bufp, 73, vlSelfRef.tb_core__DOT__dut__DOT__pc_control);
        bufp->chgCData(oldp+76,((7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                                       >> 0x0000000fU))),3);
        bufp->chgCData(oldp+77,((7U & (vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U] 
                                       >> 0x00000014U))),3);
        bufp->chgBit(oldp+78,(((0x0bU == (0x0000007fU 
                                          & vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[1U])) 
                               & vlSelfRef.tb_core__DOT__dut__DOT__fetched_instruction[2U])));
        bufp->chgQData(oldp+79,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_result_comb),64);
        bufp->chgIData(oldp+81,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__next_pc_comb),32);
        bufp->chgIData(oldp+82,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb),32);
        bufp->chgIData(oldp+83,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        Vtb_core___024root__trace_chg_dtype____5(vlSelf, bufp, 84, vlSelfRef.tb_core__DOT__inst_mem_rsp);
        Vtb_core___024root__trace_chg_dtype____0(vlSelf, bufp, 89, vlSelfRef.tb_core__DOT__data_mem_req);
        Vtb_core___024root__trace_chg_dtype____5(vlSelf, bufp, 96, vlSelfRef.tb_core__DOT__data_mem_rsp);
        Vtb_core___024root__trace_chg_dtype____6(vlSelf, bufp, 101, vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out);
        Vtb_core___024root__trace_chg_dtype____7(vlSelf, bufp, 104, vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction);
        Vtb_core___024root__trace_chg_dtype____8(vlSelf, bufp, 131, vlSelfRef.tb_core__DOT__dut__DOT__writeback_instruction);
        Vtb_core___024root__trace_chg_dtype____9(vlSelf, bufp, 141, vlSelfRef.tb_core__DOT__dut__DOT__executed_instruction);
        Vtb_core___024root__trace_chg_dtype____10(vlSelf, bufp, 158, vlSelfRef.tb_core__DOT__dut__DOT__memory_instruction);
        bufp->chgIData(oldp+173,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rd),32);
        bufp->chgCData(oldp+174,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rs),5);
        bufp->chgBit(oldp+175,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid));
        bufp->chgBit(oldp+176,(vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv));
        Vtb_core___024root__trace_chg_dtype____11(vlSelf, bufp, 177, vlSelfRef.tb_core__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs);
        bufp->chgIData(oldp+209,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__pc),32);
        bufp->chgWData(oldp+210,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_result_comb),128);
        bufp->chgBit(oldp+214,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb));
        bufp->chgIData(oldp+215,(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U]),32);
        bufp->chgIData(oldp+216,(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U]),32);
        bufp->chgIData(oldp+217,(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U]),32);
        bufp->chgIData(oldp+218,(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U]),32);
        bufp->chgIData(oldp+219,(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U]),32);
        bufp->chgIData(oldp+220,(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U]),32);
        bufp->chgIData(oldp+221,(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U]),32);
        bufp->chgIData(oldp+222,(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U]),32);
        bufp->chgIData(oldp+223,((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U] 
                                  + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U])),32);
        bufp->chgIData(oldp+224,((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U] 
                                  + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U])),32);
        bufp->chgIData(oldp+225,((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U] 
                                  + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U])),32);
        bufp->chgIData(oldp+226,((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U] 
                                  + vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U])),32);
        bufp->chgIData(oldp+227,((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U] 
                                  - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U])),32);
        bufp->chgIData(oldp+228,((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U] 
                                  - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U])),32);
        bufp->chgIData(oldp+229,((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U] 
                                  - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U])),32);
        bufp->chgIData(oldp+230,((vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U] 
                                  - vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U])),32);
        bufp->chgIData(oldp+231,((IData)(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U])) 
                                          * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U]))))),32);
        bufp->chgIData(oldp+232,((IData)(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U])) 
                                          * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U]))))),32);
        bufp->chgIData(oldp+233,((IData)(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U])) 
                                          * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U]))))),32);
        bufp->chgIData(oldp+234,((IData)(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U])) 
                                          * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U]))))),32);
        bufp->chgQData(oldp+235,(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[0U])) 
                                  * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[4U])))),64);
        bufp->chgQData(oldp+237,(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[1U])) 
                                  * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[5U])))),64);
        bufp->chgQData(oldp+239,(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[2U])) 
                                  * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[6U])))),64);
        bufp->chgQData(oldp+241,(((QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[3U])) 
                                  * (QData)((IData)(vlSelfRef.tb_core__DOT__dut__DOT__decoded_instruction[7U])))),64);
        bufp->chgIData(oldp+243,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__fetch_pc),32);
        bufp->chgBit(oldp+244,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream));
        bufp->chgIData(oldp+245,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc),32);
        bufp->chgBit(oldp+246,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__issued));
        bufp->chgIData(oldp+247,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_read),32);
        bufp->chgBit(oldp+248,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid));
        bufp->chgIData(oldp+249,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc),32);
    }
    bufp->chgBit(oldp+250,(vlSelfRef.tb_core__DOT__clk));
    bufp->chgIData(oldp+251,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1),32);
    bufp->chgIData(oldp+252,(vlSelfRef.tb_core__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd2),32);
    bufp->chgIData(oldp+253,(vlSelfRef.tb_core__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read),32);
}

void Vtb_core___024root__trace_chg_dtype____0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*81:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____0\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(VL_SEL_IWII(82, __VdtypeVar, 0x00000032U, 32)),32);
    bufp->chgBit(oldp+1,((1U & VL_BITSEL_IWII(82, __VdtypeVar, 0x00000031U))));
    bufp->chgCData(oldp+2,((0x0000000fU & VL_SEL_IWII(82, 
                                                      __VdtypeVar, 0x0000002dU, 4))),4);
    bufp->chgCData(oldp+3,((0x0000000fU & VL_SEL_IWII(82, 
                                                      __VdtypeVar, 0x00000029U, 4))),4);
    bufp->chgIData(oldp+4,(VL_SEL_IWII(82, __VdtypeVar, 9U, 32)),32);
    bufp->chgCData(oldp+5,((0x000000ffU & VL_SEL_IWII(82, 
                                                      __VdtypeVar, 1U, 8))),8);
    bufp->chgBit(oldp+6,((1U & VL_BITSEL_IWII(82, __VdtypeVar, 0U))));
}

void Vtb_core___024root__trace_chg_dtype____1(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const CData/*1:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____1\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & (__VdtypeVar >> 1U))));
    bufp->chgBit(oldp+1,((1U & __VdtypeVar)));
}

void Vtb_core___024root__trace_chg_dtype____2(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*32:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____2\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & (IData)((__VdtypeVar 
                                        >> 0x00000020U)))));
    bufp->chgIData(oldp+1,((IData)(__VdtypeVar)),32);
}

void Vtb_core___024root__trace_chg_dtype____3(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*64:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____3\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & VL_BITSEL_IWII(65, __VdtypeVar, 0x00000040U))));
    bufp->chgIData(oldp+1,(VL_SEL_IWII(65, __VdtypeVar, 0x00000020U, 32)),32);
    bufp->chgIData(oldp+2,(VL_SEL_IWII(65, __VdtypeVar, 0U, 32)),32);
}

void Vtb_core___024root__trace_chg_dtype____4(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____4\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & (IData)((__VdtypeVar 
                                        >> 0x00000021U)))));
    bufp->chgBit(oldp+1,((1U & (IData)((__VdtypeVar 
                                        >> 0x00000020U)))));
    bufp->chgIData(oldp+2,((IData)(__VdtypeVar)),32);
}

void Vtb_core___024root__trace_chg_dtype____5(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*73:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____5\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(VL_SEL_IWII(74, __VdtypeVar, 0x0000002aU, 32)),32);
    bufp->chgBit(oldp+1,((1U & VL_BITSEL_IWII(74, __VdtypeVar, 0x00000029U))));
    bufp->chgIData(oldp+2,(VL_SEL_IWII(74, __VdtypeVar, 9U, 32)),32);
    bufp->chgCData(oldp+3,((0x000000ffU & VL_SEL_IWII(74, 
                                                      __VdtypeVar, 1U, 8))),8);
    bufp->chgBit(oldp+4,((1U & VL_BITSEL_IWII(74, __VdtypeVar, 0U))));
}

void Vtb_core___024root__trace_chg_dtype____6(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*37:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____6\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & (IData)((__VdtypeVar 
                                        >> 0x00000025U)))));
    bufp->chgIData(oldp+1,((IData)((__VdtypeVar >> 5U))),32);
    bufp->chgCData(oldp+2,((0x0000001fU & (IData)(__VdtypeVar))),5);
}

void Vtb_core___024root__trace_chg_dtype____7(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<15>/*461:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____7\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & VL_BITSEL_IWII(462, 
                                              __VdtypeVar, 0x000001cdU))));
    bufp->chgCData(oldp+1,((0x0000001fU & VL_SEL_IWII(462, 
                                                      __VdtypeVar, 0x000001c8U, 5))),5);
    bufp->chgCData(oldp+2,((0x0000001fU & VL_SEL_IWII(462, 
                                                      __VdtypeVar, 0x000001c3U, 5))),5);
    bufp->chgIData(oldp+3,(VL_SEL_IWII(462, __VdtypeVar, 0x000001a3U, 32)),32);
    bufp->chgIData(oldp+4,(VL_SEL_IWII(462, __VdtypeVar, 0x00000183U, 32)),32);
    bufp->chgIData(oldp+5,(VL_SEL_IWII(462, __VdtypeVar, 0x00000163U, 32)),32);
    bufp->chgCData(oldp+6,((0x0000001fU & VL_SEL_IWII(462, 
                                                      __VdtypeVar, 0x0000015eU, 5))),5);
    bufp->chgBit(oldp+7,((1U & VL_BITSEL_IWII(462, 
                                              __VdtypeVar, 0x0000015dU))));
    bufp->chgCData(oldp+8,((7U & VL_SEL_IWII(462, __VdtypeVar, 0x0000015aU, 3))),3);
    bufp->chgCData(oldp+9,((0x0000007fU & VL_SEL_IWII(462, 
                                                      __VdtypeVar, 0x00000153U, 7))),7);
    bufp->chgCData(oldp+10,((0x0000000fU & VL_SEL_IWII(462, 
                                                       __VdtypeVar, 0x0000014fU, 4))),4);
    bufp->chgCData(oldp+11,((7U & VL_SEL_IWII(462, 
                                              __VdtypeVar, 0x0000014cU, 3))),3);
    bufp->chgIData(oldp+12,(VL_SEL_IWII(462, __VdtypeVar, 0x0000012cU, 32)),32);
    bufp->chgIData(oldp+13,(VL_SEL_IWII(462, __VdtypeVar, 0x0000010cU, 32)),32);
    bufp->chgBit(oldp+14,((1U & VL_BITSEL_IWII(462, 
                                               __VdtypeVar, 0x0000010bU))));
    bufp->chgCData(oldp+15,((3U & VL_SEL_IWII(462, 
                                              __VdtypeVar, 0x00000109U, 2))),2);
    bufp->chgCData(oldp+16,((7U & VL_SEL_IWII(462, 
                                              __VdtypeVar, 0x00000106U, 3))),3);
    bufp->chgCData(oldp+17,((7U & VL_SEL_IWII(462, 
                                              __VdtypeVar, 0x00000103U, 3))),3);
    bufp->chgCData(oldp+18,((7U & VL_SEL_IWII(462, 
                                              __VdtypeVar, 0x00000100U, 3))),3);
    VL_SEL_WWII(128, 462, __Vtemp_1, __VdtypeVar, 0x00000080U, 128);
    bufp->chgWData(oldp+19,(__Vtemp_1),128);
    VL_SEL_WWII(128, 462, __Vtemp_2, __VdtypeVar, 0U, 128);
    bufp->chgWData(oldp+23,(__Vtemp_2),128);
}

void Vtb_core___024root__trace_chg_dtype____8(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<6>/*170:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____8\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & VL_BITSEL_IWII(171, 
                                              __VdtypeVar, 0x000000aaU))));
    bufp->chgBit(oldp+1,((1U & VL_BITSEL_IWII(171, 
                                              __VdtypeVar, 0x000000a9U))));
    bufp->chgCData(oldp+2,((0x0000001fU & VL_SEL_IWII(171, 
                                                      __VdtypeVar, 0x000000a4U, 5))),5);
    bufp->chgIData(oldp+3,(VL_SEL_IWII(171, __VdtypeVar, 0x00000084U, 32)),32);
    bufp->chgBit(oldp+4,((1U & VL_BITSEL_IWII(171, 
                                              __VdtypeVar, 0x00000083U))));
    bufp->chgCData(oldp+5,((7U & VL_SEL_IWII(171, __VdtypeVar, 0x00000080U, 3))),3);
    VL_SEL_WWII(128, 171, __Vtemp_1, __VdtypeVar, 0U, 128);
    bufp->chgWData(oldp+6,(__Vtemp_1),128);
}

void Vtb_core___024root__trace_chg_dtype____9(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<8>/*252:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____9\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & VL_BITSEL_IWII(253, 
                                              __VdtypeVar, 0x000000fcU))));
    bufp->chgIData(oldp+1,(VL_SEL_IWII(253, __VdtypeVar, 0x000000dcU, 32)),32);
    bufp->chgIData(oldp+2,(VL_SEL_IWII(253, __VdtypeVar, 0x000000bcU, 32)),32);
    bufp->chgCData(oldp+3,((0x0000001fU & VL_SEL_IWII(253, 
                                                      __VdtypeVar, 0x000000b7U, 5))),5);
    bufp->chgCData(oldp+4,((0x0000001fU & VL_SEL_IWII(253, 
                                                      __VdtypeVar, 0x000000b2U, 5))),5);
    bufp->chgCData(oldp+5,((7U & VL_SEL_IWII(253, __VdtypeVar, 0x000000afU, 3))),3);
    bufp->chgCData(oldp+6,((0x0000000fU & VL_SEL_IWII(253, 
                                                      __VdtypeVar, 0x000000abU, 4))),4);
    bufp->chgBit(oldp+7,((1U & VL_BITSEL_IWII(253, 
                                              __VdtypeVar, 0x000000aaU))));
    bufp->chgBit(oldp+8,((1U & VL_BITSEL_IWII(253, 
                                              __VdtypeVar, 0x000000a9U))));
    bufp->chgCData(oldp+9,((0x0000001fU & VL_SEL_IWII(253, 
                                                      __VdtypeVar, 0x000000a4U, 5))),5);
    bufp->chgIData(oldp+10,(VL_SEL_IWII(253, __VdtypeVar, 0x00000084U, 32)),32);
    bufp->chgBit(oldp+11,((1U & VL_BITSEL_IWII(253, 
                                               __VdtypeVar, 0x00000083U))));
    bufp->chgCData(oldp+12,((7U & VL_SEL_IWII(253, 
                                              __VdtypeVar, 0x00000080U, 3))),3);
    VL_SEL_WWII(128, 253, __Vtemp_1, __VdtypeVar, 0U, 128);
    bufp->chgWData(oldp+13,(__Vtemp_1),128);
}

void Vtb_core___024root__trace_chg_dtype____10(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<8>/*242:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____10\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & VL_BITSEL_IWII(243, 
                                              __VdtypeVar, 0x000000f2U))));
    bufp->chgIData(oldp+1,(VL_SEL_IWII(243, __VdtypeVar, 0x000000d2U, 32)),32);
    bufp->chgIData(oldp+2,(VL_SEL_IWII(243, __VdtypeVar, 0x000000b2U, 32)),32);
    bufp->chgCData(oldp+3,((7U & VL_SEL_IWII(243, __VdtypeVar, 0x000000afU, 3))),3);
    bufp->chgCData(oldp+4,((0x0000000fU & VL_SEL_IWII(243, 
                                                      __VdtypeVar, 0x000000abU, 4))),4);
    bufp->chgBit(oldp+5,((1U & VL_BITSEL_IWII(243, 
                                              __VdtypeVar, 0x000000aaU))));
    bufp->chgBit(oldp+6,((1U & VL_BITSEL_IWII(243, 
                                              __VdtypeVar, 0x000000a9U))));
    bufp->chgCData(oldp+7,((0x0000001fU & VL_SEL_IWII(243, 
                                                      __VdtypeVar, 0x000000a4U, 5))),5);
    bufp->chgIData(oldp+8,(VL_SEL_IWII(243, __VdtypeVar, 0x00000084U, 32)),32);
    bufp->chgBit(oldp+9,((1U & VL_BITSEL_IWII(243, 
                                              __VdtypeVar, 0x00000083U))));
    bufp->chgCData(oldp+10,((7U & VL_SEL_IWII(243, 
                                              __VdtypeVar, 0x00000080U, 3))),3);
    VL_SEL_WWII(128, 243, __Vtemp_1, __VdtypeVar, 0U, 128);
    bufp->chgWData(oldp+11,(__Vtemp_1),128);
}

void Vtb_core___024root__trace_chg_dtype____11(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_dtype____11\n"); );
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vtb_core___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_cleanup\n"); );
    // Body
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
