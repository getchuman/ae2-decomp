#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00238310(s32);
void func_00238D48(s32);
s32 window_exists();
s32 WinGetLocalMem(s32);

void func_00238F00(Handle handle) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = window_exists((s32) &handle);
    if (temp_v0 == 1) {
        temp_s0 = WinGetLocalMem((s32) &handle);
        func_00238310((s32) &handle);
        M2C_FIELD(temp_s0, s16 *, 0x8C) = (s16) temp_v0;
        func_00238D48((s32) &handle);
    }
}
