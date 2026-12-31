#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00238310(s32);
s32 window_exists();
s32 WinGetLocalMem(s32);

void func_00238E18(Handle handle, f32 fparg0) {
    s32 temp_s0;

    if (window_exists((s32) &handle) == 1) {
        temp_s0 = WinGetLocalMem((s32) &handle);
        func_00238310((s32) &handle);
        M2C_FIELD(temp_s0, f32 *, 0x1A0) = fparg0;
    }
}
