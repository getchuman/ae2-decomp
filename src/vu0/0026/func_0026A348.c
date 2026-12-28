#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(Pair64 *);

void func_0026A348(Pair64 *arg0, s128 arg1) {
    Pair64 c = *arg0;
    VecUnion v;
    s32 p = WinGetLocalMem(&c);
    v.v = arg1;
    M2C_FIELD(p, s128 *, 0x1C0) = v.v;
}
