#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_002498F0(void *arg0, s32 arg1) {
    s32 value1;
    u8 sp[0x10];
    s32 var_s0;
    s32 temp_v0;

    var_s0 = arg1 & 0xFFFF;
    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) != 1) {
        goto block_2;
    }
    temp_v0 = WinGetLocalMem((s32) sp);
    value1 = M2C_FIELD(temp_v0, u16 *, 0x486);
    M2C_FIELD(temp_v0, u16 *, 0x486) = (var_s0 | value1);
block_2:
    return;
}
