#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238310(s32);
u16 func_00249F10();
s32 WinGetLocalMem(s32);

u32 func_00238958(void *arg0, u16 arg1) {
    u8 sp[0x10];
    u32 temp_s0;

    if (1 != (*(Pair64 *)sp = *(Pair64 *)(0 + (s8 *)arg0), func_00249F10(sp))) {
        return;
    }
    temp_s0 = WinGetLocalMem(sp);
    func_00238310(sp);
    M2C_FIELD(temp_s0, s16 *, 0x86) = (arg1 & 0xFFFF);
}
