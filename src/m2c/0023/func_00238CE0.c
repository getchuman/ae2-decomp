#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238310(s32);
s32 func_00249F10();
s32 WinGetLocalMem(s32);

u16 func_00238CE0(void *arg0) {
    u8 sp[0x10];
    s32 temp_s0;

    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) == 1) {
        temp_s0 = WinGetLocalMem((s32) sp);
        func_00238310((s32) sp);
        return M2C_FIELD(temp_s0, u16 *, 0x110);
    }
    return 0U;
}
