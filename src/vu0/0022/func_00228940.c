#include "common.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 WinGetLocalMem(s32);

s128 func_00228940(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    return mat_apply(WinGetLocalMem((s32) sp) + 0x1C0, vec_unit_w());
}
