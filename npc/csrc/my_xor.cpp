#include "../obj_dir/Vmy_xor.h"
#include "/usr/local/share/verilator/include/verilated.h"

#include <cstdio>
#include <cassert>

int main(int argc, char **argv)
{
    VerilatedContext *contextp = new VerilatedContext;
    contextp->commandArgs(argc, argv);
    Vmy_xor *top = new Vmy_xor{contextp};

    for (int i = 0; i < 2; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {

            int a = i;
            int b = j;

            top->a = a;
            top->b = b;

            top->eval();

            printf("a = %d, b = %d, f = %d\n",
                   a, b, top->f);

            assert(top->f == (a ^ b));
        }
    }

    delete top;
    delete contextp;
    return 0;
}
