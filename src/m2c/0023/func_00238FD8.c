#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00235C98(s32);
void func_00238310(s32);
s32 func_00249F10();
s32 WinGetLocalMem(s32);
s32 func_0024B318(s32, s128, s128);
extern s128 D_005192C0[];

void func_00238FD8(Handle handle, s32 arg1, s128 arg2) {
    s32 temp_s0;

    if (func_00249F10((s32) &handle) == 1) {
        temp_s0 = WinGetLocalMem((s32) &handle);
        func_00238310((s32) &handle);
        M2C_FIELD(temp_s0, s32 *, 0x118) = arg1;
        M2C_FIELD(temp_s0, s128 *, 0x120) = arg2;
        func_00235C98(temp_s0);
        func_0024B318((s32) &handle, D_005192C0[0], arg2);
    }
}
