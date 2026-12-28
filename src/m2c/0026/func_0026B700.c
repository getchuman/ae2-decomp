#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);

void func_0026B700(void *arg0, s32 arg1, s128 arg2) {
    u8 sp[0x10];
    s32 temp_v0;

    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    M2C_FIELD((arg1 + temp_v0), s8 *, 0x1E0) = 1;
    M2C_FIELD(((arg1 * 0x10) + temp_v0), s128 *, 0x1F0) = arg2;
}
