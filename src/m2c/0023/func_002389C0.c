#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238310(s32);
s32 func_00249F10();
s32 WinGetLocalMem(u32);

void func_002389C0(void *arg0, u16 arg1) {
    s32 value2;
    s32 value1;
    u8 sp[0x10];
    s32 temp_s0;

    if (1 != (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp))) {
        return;
    }
    value2 = (s32) sp;
    temp_s0 = WinGetLocalMem(value2);
    value1 = (s32) sp;
    func_00238310(value1);
    M2C_FIELD(temp_s0, s16 *, 0x84) = (s16) (arg1 & 0xFFFF);
}
