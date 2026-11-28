#include "../obj_dir/Vled.h"
#include "/usr/local/share/verilator/include/verilated.h"
#include "verilated_fst_c.h"

#include <cassert>
#include <cstdio>

int ipow(int base, int exp)
{
    int result = 1;
    for (int i = 0; i < exp; ++i)
        result *= base;
    return result;
}

void single_cycle(Vled *top, VerilatedFstC *trace, VerilatedContext *contextp)
{
    top->clk = 0;
    top->eval();
    trace->dump(contextp->time());
    contextp->timeInc(5);

    top->clk = 1;
    top->eval();
    trace->dump(contextp->time());
    contextp->timeInc(5);
}

void reset(Vled *top, VerilatedFstC *trace, VerilatedContext *contextp)
{
    top->rst = 1;
    single_cycle(top, trace, contextp);

    top->rst = 0;

}

int main(int argc, char **argv)
{
    VerilatedContext *contextp = new VerilatedContext;
    contextp->commandArgs(argc, argv);
    Vled *top = new Vled{contextp};

    contextp->traceEverOn(true);

    VerilatedFstC *trace = new VerilatedFstC();
    top->trace(trace, 99);
    trace->open("wave.fst");
    
    reset(top, trace, contextp);
    printf("After reset, l = %d\n", top->l);
    assert(top->l == 1);

    for (int i = 1; i <= 10; ++i)
    {
        single_cycle(top, trace, contextp);
        printf("Cycle %d, l = %d\n", i, top->l);
        assert(top->l == ipow(2, i % 4));
    }

    delete top;
    delete trace;
    delete contextp;
    return 0;
}
