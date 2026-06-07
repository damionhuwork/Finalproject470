// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_physics.h for the primary calling header

#include "Vtb_physics__pch.h"


Vtb_physics___024unit::Vtb_physics___024unit() = default;
Vtb_physics___024unit::~Vtb_physics___024unit() = default;

void Vtb_physics___024unit::ctor(Vtb_physics__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtb_physics___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtb_physics___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
