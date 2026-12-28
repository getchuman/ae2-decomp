#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);

void func_0026A6D0(void *arg0, s32 arg1) {
    u8 sp[0x10];
    M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp)), s32 *, 0x238) = arg1;
}
