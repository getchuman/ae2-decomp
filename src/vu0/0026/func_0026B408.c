#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_0026B408(Pair64 *arg0, s128 arg1) {
    Pair64 c_0;
    c_0 = M2C_FIELD(arg0, Pair64 *, 0);
    if (func_00249F10((s32) &c_0) == 1) {
        {
        VecUnion w_;
        s32 p_ = WinGetLocalMem((s32) &c_0);
        w_.v = arg1;
        M2C_FIELD(p_, s128 *, 0x30) = w_.v;
        }
    }
}
