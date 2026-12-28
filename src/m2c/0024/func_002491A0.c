#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00248F00(s32);
s32 WinGetLocalMem(s32);

s32 func_002491A0(void *arg0) {
    u8 sp[0x10];
    s32 temp_s0;

    temp_s0 = M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp)), s32 *, 0x84);
    if (temp_s0 != 0) {
        func_00248F00((s32) sp);
    }
    return temp_s0;
}
