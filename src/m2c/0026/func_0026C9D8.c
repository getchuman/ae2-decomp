#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);

void func_0026C9D8(void *arg0) {
    u8 sp[0x10];
    M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp)), s16 *, 0x2E0) = 1;
}
