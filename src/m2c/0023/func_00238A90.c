#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00238310(s32);
s32 func_00249F10();
s32 WinGetLocalMem(s32);
void WinDvt(s32, s128);

void func_00238A90(Handle handle, s128 arg1) {
    s32 temp_s0;

    if (func_00249F10((s32) &handle) == 1) {
        temp_s0 = WinGetLocalMem((s32) &handle);
        func_00238310((s32) &handle);
        M2C_FIELD(temp_s0, s128 *, 0x220) = arg1;
        WinDvt((s32) &handle, arg1);
    }
}
