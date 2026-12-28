#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238310(s32);
s32 WinGetLocalMem(s32);

void func_00238890(void *arg0, s32 arg1, s128 unused) {
    u8 sp[0x10];
    s32 temp_s0;

    temp_s0 = (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
    func_00238310((s32) sp);
    if (arg1 & 1) {
        M2C_FIELD(temp_s0, s16 *, 0x44) = 1;
        M2C_FIELD(temp_s0, f32 *, 0x48) = (f32) 1.7f;
    }
    M2C_FIELD(temp_s0, s32 *, 0x40) = arg1;
}
