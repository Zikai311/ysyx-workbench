// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vled.h for the primary calling header

#ifndef VERILATED_VLED___024ROOT_H_
#define VERILATED_VLED___024ROOT_H_  // guard

#include "verilated.h"


class Vled__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vled___024root final {
  public:

    // TOP LEVEL PORTS
    union {
        struct {
            VL_IN8(rst,0,0);
            VL_IN8(clk,0,0);
            VL_OUT8(l,3,0);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__rst__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__clk__1;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 2> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vled__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vled___024root(Vled__Syms* symsp, const char* namep);
    ~Vled___024root();
    VL_UNCOPYABLE(Vled___024root);
    VL_UNMOVABLE(Vled___024root);

    // INTERNAL METHODS
};


#endif  // guard
