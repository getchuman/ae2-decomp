#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 WinGetLocalMem(s32);

s128 func_0026B370(void *arg0) {
    u8 sp[0x10];
    void *temp_v0;

    temp_v0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    return vec_add(M2C_FIELD(temp_v0, s128 *, 0x20), M2C_FIELD(temp_v0, s128 *, 0x1A0));
}
