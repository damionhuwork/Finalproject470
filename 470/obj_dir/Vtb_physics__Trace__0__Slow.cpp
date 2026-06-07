// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_physics__Syms.h"


VL_ATTR_COLD void Vtb_physics___024root__trace_init_sub__TOP____024unit__0(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtb_physics___024root__trace_init_dtype____1(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_physics___024root__trace_init_sub__TOP__0(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_init_sub__TOP__0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$unit", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vtb_physics___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "tb_physics", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+214,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"reset_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_WIDE(tracep,c+55,0,"inst_mem_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 81,0);
    VL_TRACE_DECL_WIDE(tracep,c+75,0,"data_mem_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 81,0);
    VL_TRACE_DECL_WIDE(tracep,c+78,0,"inst_mem_rsp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+81,0,"data_mem_rsp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"vec_test_init_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+10,0,"vec_test_init_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"vec_test_init_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+215,0,"cycle_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+223,0,"btb_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BIT(tracep,c+214,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"reset_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_WIDE(tracep,c+55,0,"inst_mem_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 81,0);
    VL_TRACE_DECL_WIDE(tracep,c+78,0,"inst_mem_rsp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+75,0,"data_mem_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 81,0);
    VL_TRACE_DECL_WIDE(tracep,c+81,0,"data_mem_rsp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"vec_test_init_idx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+10,0,"vec_test_init_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"vec_test_init_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"fetch_signal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"decode_signal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"execute_signal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"memory_signal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"writeback_signal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_QUAD(tracep,c+60,0,"fetch_set_pc_call",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 32,0);
    VL_TRACE_DECL_BUS(tracep,c+225,0,"fetch_set_pc_return",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_WIDE(tracep,c+62,0,"fetched_instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 64,0);
    VL_TRACE_DECL_QUAD(tracep,c+84,0,"reg_file_bypass",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_WIDE(tracep,c+86,0,"decoded_instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 461,0);
    VL_TRACE_DECL_WIDE(tracep,c+101,0,"writeback_instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 170,0);
    VL_TRACE_DECL_WIDE(tracep,c+107,0,"executed_instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 252,0);
    VL_TRACE_DECL_QUAD(tracep,c+65,0,"pc_control",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_WIDE(tracep,c+115,0,"memory_instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 242,0);
    VL_TRACE_PUSH_PREFIX(tracep, "control_m", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_WIDE(tracep,c+78,0,"inst_mem_rsp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+81,0,"data_mem_rsp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_QUAD(tracep,c+65,0,"pc_control_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_WIDE(tracep,c+62,0,"fetched_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 64,0);
    VL_TRACE_DECL_WIDE(tracep,c+86,0,"decoded_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 461,0);
    VL_TRACE_DECL_WIDE(tracep,c+107,0,"executed_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 252,0);
    VL_TRACE_DECL_WIDE(tracep,c+115,0,"memory_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 242,0);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"fetch_signal_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"decode_signal_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"execute_signal_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"memory_signal_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"writeback_signal_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_QUAD(tracep,c+60,0,"fetch_set_pc_call_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 32,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "decode_and_writeback_m", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+214,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+59,0,"decode_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"execute_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"writeback_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_QUAD(tracep,c+84,0,"reg_file_bypass_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_WIDE(tracep,c+62,0,"fetched_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 64,0);
    VL_TRACE_DECL_WIDE(tracep,c+86,0,"decoded_instruction_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 461,0);
    VL_TRACE_DECL_WIDE(tracep,c+101,0,"writeback_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 170,0);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"vec_test_init_idx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+10,0,"vec_test_init_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"vec_test_init_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "reg_file", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 31);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+15+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+123,0,"reg_file_bypass_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+124,0,"reg_file_bypass_rs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+125,0,"reg_file_bypass_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+67,0,"vec_rs1_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+68,0,"vec_rs2_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+47,0,"vec_rd1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_WIDE(tracep,c+51,0,"vec_rd2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BUS(tracep,c+126,0,"vec_wbs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+127,0,"vec_wbd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+131,0,"vec_wbv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+69,0,"is_vec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+1,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"op_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"format",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "vec_rf", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+214,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+67,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+47,0,"rd1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BUS(tracep,c+68,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+51,0,"rd2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BUS(tracep,c+126,0,"wbs",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+127,0,"wbd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+131,0,"wbv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+9,0,"test_init_idx",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_WIDE(tracep,c+10,0,"test_init_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+14,0,"test_init_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);

    Vtb_physics___024root__trace_init_dtype____1(vlSelf, tracep, "regs", 0, c+132, VerilatedTraceSigDirection::NONE);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "execute_m", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+214,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"reset_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"execute_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"memory_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_WIDE(tracep,c+62,0,"fetched_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 64,0);
    VL_TRACE_DECL_QUAD(tracep,c+84,0,"reg_file_bypass_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_WIDE(tracep,c+107,0,"executed_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 252,0);
    VL_TRACE_DECL_WIDE(tracep,c+101,0,"writeback_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 170,0);
    VL_TRACE_DECL_WIDE(tracep,c+86,0,"decoded_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 461,0);
    VL_TRACE_DECL_WIDE(tracep,c+107,0,"executed_instruction_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 252,0);
    VL_TRACE_DECL_QUAD(tracep,c+65,0,"pc_control_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 33,0);
    VL_TRACE_DECL_BUS(tracep,c+164,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_QUAD(tracep,c+70,0,"exec_result_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+72,0,"next_pc_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+73,0,"exec_bypassed_rd1_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+74,0,"exec_bypassed_rd2_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_WIDE(tracep,c+165,0,"vec_result_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+169,0,"vec_invalid_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "simd_alu_inst", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_WIDE(tracep,c+170,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_WIDE(tracep,c+174,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BUS(tracep,c+178,0,"op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_WIDE(tracep,c+165,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+169,0,"invalid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+226,0,"OP_VADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+227,0,"OP_VSUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+228,0,"OP_VMUL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+179,0,"a0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+180,0,"a1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+181,0,"a2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+182,0,"a3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+183,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+184,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+185,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+186,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+187,0,"add0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+188,0,"add1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+189,0,"add2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+190,0,"add3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+191,0,"sub0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+192,0,"sub1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+193,0,"sub2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+194,0,"sub3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+195,0,"mul0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+196,0,"mul1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+197,0,"mul2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+198,0,"mul3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_QUAD(tracep,c+199,0,"p0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+201,0,"p1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+203,0,"p2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_QUAD(tracep,c+205,0,"p3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+216,0,"rd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+217,0,"rd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "fetch_m", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+214,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"reset_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+58,0,"fetch_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_QUAD(tracep,c+60,0,"fetch_set_pc_call_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 32,0);
    VL_TRACE_DECL_BUS(tracep,c+225,0,"fetch_set_pc_return_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_WIDE(tracep,c+55,0,"inst_mem_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 81,0);
    VL_TRACE_DECL_WIDE(tracep,c+78,0,"inst_mem_rsp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+62,0,"fetched_instruction_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 64,0);
    VL_TRACE_DECL_BUS(tracep,c+207,0,"fetch_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+208,0,"clear_fetch_stream",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+209,0,"clear_to_this_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+229,0,"issued_fetch_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+210,0,"issued",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+211,0,"latched_instruction_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+212,0,"latched_instruction_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+213,0,"latched_instruction_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+218,0,"memory_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+4,0,"memory_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "memory_m", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+214,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"memory_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"writeback_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_QUAD(tracep,c+84,0,"reg_file_bypass_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 37,0);
    VL_TRACE_DECL_WIDE(tracep,c+101,0,"writeback_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 170,0);
    VL_TRACE_DECL_WIDE(tracep,c+75,0,"data_mem_req",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 81,0);
    VL_TRACE_DECL_WIDE(tracep,c+81,0,"data_mem_rsp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+107,0,"executed_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 252,0);
    VL_TRACE_DECL_WIDE(tracep,c+115,0,"memory_instruction_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 242,0);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"rd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+6,0,"rd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "writeback_m", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"writeback_signal_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_WIDE(tracep,c+81,0,"data_mem_rsp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 73,0);
    VL_TRACE_DECL_WIDE(tracep,c+115,0,"memory_instruction_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 242,0);
    VL_TRACE_DECL_WIDE(tracep,c+101,0,"writeback_instruction_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 170,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+219,0,"scalar_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+220,0,"simd_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_DOUBLE(tracep,c+221,0,"speedup",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::DOUBLE);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_init_dtype_sub____0(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_physics___024root__trace_init_dtype____0(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_init_dtype____0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_physics___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_init_dtype_sub____0(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_init_dtype_sub____0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 31);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 31,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_init_dtype_sub____1(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtb_physics___024root__trace_init_dtype____1(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_init_dtype____1\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_physics___024root__trace_init_dtype_sub____1(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_init_dtype_sub____1(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_init_dtype_sub____1\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 7);
    for (int i = 0; i < 8; ++i) {
        VL_TRACE_DECL_WIDE_ARRAY(tracep,c+0+i*4,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 127,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_init_sub__TOP____024unit__0(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_init_sub__TOP____024unit__0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_WIDE(tracep,c+230,0,"memory_io_no_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 81,0);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_init_top(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_init_top\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_physics___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_physics___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_physics___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_physics___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_physics___024root__trace_register(Vtb_physics___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_register\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_physics___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_physics___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_physics___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_physics___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_const_0_sub_0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_physics___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_const_0\n"); );
    // Body
    Vtb_physics___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_physics___024root*>(voidSelf);
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_physics___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_const_0_sub_0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_const_0_sub_0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+223,(0U));
    bufp->fullCData(oldp+224,(2U),2);
    bufp->fullBit(oldp+225,(0U));
    bufp->fullCData(oldp+226,(0U),2);
    bufp->fullCData(oldp+227,(1U),2);
    bufp->fullCData(oldp+228,(2U),2);
    bufp->fullIData(oldp+229,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__issued_fetch_pc),32);
    __Vtemp_1[0U] = 1U;
    __Vtemp_1[1U] = 0U;
    __Vtemp_1[2U] = 0U;
    bufp->fullWData(oldp+230,(__Vtemp_1),82);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_full_0_sub_0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_physics___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_full_0\n"); );
    // Body
    Vtb_physics___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_physics___024root*>(voidSelf);
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_physics___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_physics___024root__trace_full_dtype____0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 8>& __VdtypeVar);

VL_ATTR_COLD void Vtb_physics___024root__trace_full_0_sub_0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_full_0_sub_0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<4>/*127:0*/ __Vtemp_7;
    VlWide<4>/*127:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_9;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullCData(oldp+0,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs1),5);
    bufp->fullCData(oldp+1,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__rs2),5);
    bufp->fullCData(oldp+2,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__op_q),4);
    bufp->fullCData(oldp+3,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__unnamedblk2__DOT__format),3);
    bufp->fullIData(oldp+4,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__unnamedblk2__DOT__memory_read),32);
    bufp->fullIData(oldp+5,(vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd1),32);
    bufp->fullIData(oldp+6,(vlSelfRef.tb_physics__DOT__dut__DOT__memory_m__DOT__unnamedblk1__DOT__rd2),32);
    bufp->fullBit(oldp+7,(vlSelfRef.tb_physics__DOT__reset));
    bufp->fullIData(oldp+8,(vlSelfRef.tb_physics__DOT__reset_pc),32);
    bufp->fullCData(oldp+9,(vlSelfRef.tb_physics__DOT__vec_test_init_idx),3);
    bufp->fullWData(oldp+10,(vlSelfRef.tb_physics__DOT__vec_test_init_data),128);
    bufp->fullBit(oldp+14,(vlSelfRef.tb_physics__DOT__vec_test_init_en));
    bufp->fullIData(oldp+15,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[0]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[1]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[2]),32);
    bufp->fullIData(oldp+18,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[3]),32);
    bufp->fullIData(oldp+19,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[4]),32);
    bufp->fullIData(oldp+20,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[5]),32);
    bufp->fullIData(oldp+21,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[6]),32);
    bufp->fullIData(oldp+22,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[7]),32);
    bufp->fullIData(oldp+23,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[8]),32);
    bufp->fullIData(oldp+24,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[9]),32);
    bufp->fullIData(oldp+25,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[10]),32);
    bufp->fullIData(oldp+26,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[11]),32);
    bufp->fullIData(oldp+27,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[12]),32);
    bufp->fullIData(oldp+28,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[13]),32);
    bufp->fullIData(oldp+29,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[14]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[15]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[16]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[17]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[18]),32);
    bufp->fullIData(oldp+34,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[19]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[20]),32);
    bufp->fullIData(oldp+36,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[21]),32);
    bufp->fullIData(oldp+37,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[22]),32);
    bufp->fullIData(oldp+38,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[23]),32);
    bufp->fullIData(oldp+39,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[24]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[25]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[26]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[27]),32);
    bufp->fullIData(oldp+43,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[28]),32);
    bufp->fullIData(oldp+44,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[29]),32);
    bufp->fullIData(oldp+45,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[30]),32);
    bufp->fullIData(oldp+46,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file[31]),32);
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
    bufp->fullWData(oldp+47,(__Vtemp_3),128);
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
    bufp->fullWData(oldp+51,(__Vtemp_6),128);
    bufp->fullWData(oldp+55,(vlSelfRef.tb_physics__DOT__inst_mem_req),82);
    bufp->fullCData(oldp+58,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_signal_in),2);
    bufp->fullCData(oldp+59,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__decode_signal_in),2);
    bufp->fullQData(oldp+60,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_set_pc_call_in),33);
    bufp->fullWData(oldp+62,(vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction),65);
    bufp->fullQData(oldp+65,(vlSelfRef.tb_physics__DOT__dut__DOT__pc_control),34);
    bufp->fullCData(oldp+67,((7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                                    >> 0x0000000fU))),3);
    bufp->fullCData(oldp+68,((7U & (vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U] 
                                    >> 0x00000014U))),3);
    bufp->fullBit(oldp+69,(((0x0bU == (0x0000007fU 
                                       & vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[1U])) 
                            & vlSelfRef.tb_physics__DOT__dut__DOT__fetched_instruction[2U])));
    bufp->fullQData(oldp+70,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__exec_result_comb),64);
    bufp->fullIData(oldp+72,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__next_pc_comb),32);
    bufp->fullIData(oldp+73,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd1_comb),32);
    bufp->fullIData(oldp+74,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__exec_bypassed_rd2_comb),32);
    bufp->fullWData(oldp+75,(vlSelfRef.tb_physics__DOT__data_mem_req),82);
    bufp->fullWData(oldp+78,(vlSelfRef.tb_physics__DOT__inst_mem_rsp),74);
    bufp->fullWData(oldp+81,(vlSelfRef.tb_physics__DOT__data_mem_rsp),74);
    bufp->fullQData(oldp+84,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_out),38);
    bufp->fullWData(oldp+86,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction),462);
    bufp->fullWData(oldp+101,(vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction),171);
    bufp->fullWData(oldp+107,(vlSelfRef.tb_physics__DOT__dut__DOT__executed_instruction),253);
    bufp->fullWData(oldp+115,(vlSelfRef.tb_physics__DOT__dut__DOT__memory_instruction),243);
    bufp->fullIData(oldp+123,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rd),32);
    bufp->fullCData(oldp+124,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_rs),5);
    bufp->fullBit(oldp+125,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__reg_file_bypass_valid));
    bufp->fullCData(oldp+126,((7U & vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[4U])),3);
    __Vtemp_7[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[0U];
    __Vtemp_7[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[1U];
    __Vtemp_7[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[2U];
    __Vtemp_7[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__writeback_instruction[3U];
    bufp->fullWData(oldp+127,(__Vtemp_7),128);
    bufp->fullBit(oldp+131,(vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_wbv));
    Vtb_physics___024root__trace_full_dtype____0(vlSelf, bufp, 132, vlSelfRef.tb_physics__DOT__dut__DOT__decode_and_writeback_m__DOT__vec_rf__DOT__regs);
    bufp->fullIData(oldp+164,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__pc),32);
    bufp->fullWData(oldp+165,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_result_comb),128);
    bufp->fullBit(oldp+169,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__vec_invalid_comb));
    __Vtemp_8[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U];
    __Vtemp_8[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U];
    __Vtemp_8[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U];
    __Vtemp_8[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U];
    bufp->fullWData(oldp+170,(__Vtemp_8),128);
    __Vtemp_9[0U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U];
    __Vtemp_9[1U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U];
    __Vtemp_9[2U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U];
    __Vtemp_9[3U] = vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U];
    bufp->fullWData(oldp+174,(__Vtemp_9),128);
    bufp->fullCData(oldp+178,((3U & (vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[8U] 
                                     >> 9U))),2);
    bufp->fullIData(oldp+179,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U]),32);
    bufp->fullIData(oldp+180,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U]),32);
    bufp->fullIData(oldp+181,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U]),32);
    bufp->fullIData(oldp+182,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U]),32);
    bufp->fullIData(oldp+183,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U]),32);
    bufp->fullIData(oldp+184,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U]),32);
    bufp->fullIData(oldp+185,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U]),32);
    bufp->fullIData(oldp+186,(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U]),32);
    bufp->fullIData(oldp+187,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U] 
                               + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U])),32);
    bufp->fullIData(oldp+188,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U] 
                               + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U])),32);
    bufp->fullIData(oldp+189,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U] 
                               + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U])),32);
    bufp->fullIData(oldp+190,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U] 
                               + vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U])),32);
    bufp->fullIData(oldp+191,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U] 
                               - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])),32);
    bufp->fullIData(oldp+192,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U] 
                               - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U])),32);
    bufp->fullIData(oldp+193,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U] 
                               - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])),32);
    bufp->fullIData(oldp+194,((vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U] 
                               - vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U])),32);
    bufp->fullIData(oldp+195,((IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])) 
                                       * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U]))))),32);
    bufp->fullIData(oldp+196,((IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U])) 
                                       * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U]))))),32);
    bufp->fullIData(oldp+197,((IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])) 
                                       * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U]))))),32);
    bufp->fullIData(oldp+198,((IData)(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U])) 
                                       * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U]))))),32);
    bufp->fullQData(oldp+199,(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[0U])) 
                               * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[4U])))),64);
    bufp->fullQData(oldp+201,(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[1U])) 
                               * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[5U])))),64);
    bufp->fullQData(oldp+203,(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[2U])) 
                               * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[6U])))),64);
    bufp->fullQData(oldp+205,(((QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[3U])) 
                               * (QData)((IData)(vlSelfRef.tb_physics__DOT__dut__DOT__decoded_instruction[7U])))),64);
    bufp->fullIData(oldp+207,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__fetch_pc),32);
    bufp->fullBit(oldp+208,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__clear_fetch_stream));
    bufp->fullIData(oldp+209,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__clear_to_this_pc),32);
    bufp->fullBit(oldp+210,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__issued));
    bufp->fullIData(oldp+211,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_read),32);
    bufp->fullBit(oldp+212,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_valid));
    bufp->fullIData(oldp+213,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__latched_instruction_pc),32);
    bufp->fullBit(oldp+214,(vlSelfRef.tb_physics__DOT__clk));
    bufp->fullIData(oldp+215,(vlSelfRef.tb_physics__DOT__cycle_count),32);
    bufp->fullIData(oldp+216,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd1),32);
    bufp->fullIData(oldp+217,(vlSelfRef.tb_physics__DOT__dut__DOT__execute_m__DOT__unnamedblk1__DOT__rd2),32);
    bufp->fullIData(oldp+218,(vlSelfRef.tb_physics__DOT__dut__DOT__fetch_m__DOT__unnamedblk1__DOT__memory_read),32);
    bufp->fullIData(oldp+219,(vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__scalar_cycles),32);
    bufp->fullIData(oldp+220,(vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__unnamedblk4__DOT__simd_cycles),32);
    bufp->fullDouble(oldp+221,(vlSelfRef.tb_physics__DOT__unnamedblk3__DOT__unnamedblk4__DOT__speedup));
}

VL_ATTR_COLD void Vtb_physics___024root__trace_full_dtype____0(Vtb_physics___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 8>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_physics___024root__trace_full_dtype____0\n"); );
    Vtb_physics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullWData(oldp+0,(__VdtypeVar[0]),128);
    bufp->fullWData(oldp+4,(__VdtypeVar[1]),128);
    bufp->fullWData(oldp+8,(__VdtypeVar[2]),128);
    bufp->fullWData(oldp+12,(__VdtypeVar[3]),128);
    bufp->fullWData(oldp+16,(__VdtypeVar[4]),128);
    bufp->fullWData(oldp+20,(__VdtypeVar[5]),128);
    bufp->fullWData(oldp+24,(__VdtypeVar[6]),128);
    bufp->fullWData(oldp+28,(__VdtypeVar[7]),128);
}
