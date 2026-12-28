#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_00249840(void *arg0, s128 arg1) {
    u8 sp[0x10];
    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) == 1) {
        M2C_FIELD(WinGetLocalMem((s32) sp), s128 *, 0x3D0) = arg1;
    }
}
