#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00238310(s32);
s32 func_00249F10();
s32 func_0024A150(s32);
s32 WinGetLocalMem(s32);

void *func_00238C60(void *arg0, Handle handle) {
    s32 temp_s0;

    if (func_00249F10((s32) &handle) == 1) {
        temp_s0 = WinGetLocalMem((s32) &handle);
        func_00238310((s32) &handle);
        M2C_FIELD(arg0, s64 *, 0) = (s64) M2C_FIELD(temp_s0, s64 *, 0x1B0);
        M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_FIELD(temp_s0, s64 *, 0x1B8);
    } else {
        func_0024A150((s32) arg0);
    }
    return arg0;
}
