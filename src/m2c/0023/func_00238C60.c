#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238310(s32);
s32 func_00249F10();
s32 func_0024A150(s32);
s32 WinGetLocalMem(s32);

void *func_00238C60(void *arg0, void *arg1) {
    u8 sp[0x10];
    s32 temp_s0;

    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg1 + 0), func_00249F10((s32) sp)) == 1) {
        temp_s0 = WinGetLocalMem((s32) sp);
        func_00238310((s32) sp);
        M2C_FIELD(arg0, s64 *, 0) = (s64) M2C_FIELD(temp_s0, s64 *, 0x1B0);
        M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_FIELD(temp_s0, s64 *, 0x1B8);
    } else {
        func_0024A150((s32) arg0);
    }
    return arg0;
}
