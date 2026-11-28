// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vled.h for the primary calling header

#include "Vled__pch.h"

void Vled___024root___ctor_var_reset(Vled___024root* vlSelf);

void Vled___024root__ctor(Vled___024root* vlSelf, Vled__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vled___024root___ctor_var_reset(vlSelf);
}

Vled___024root::Vled___024root(Vled__Syms* symsp, const char* namep) {
    Vled___024root__ctor(this, symsp, namep);
}

void Vled___024root__dtor(Vled___024root* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vled___024root::~Vled___024root() {
    Vled___024root__dtor(this);
}
