#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00238310(s32);
s32 WinGetLocalMem(s32);

void func_00238890(Handle handle, s32 arg1, s128 unused) {
    s32 temp_s0;

    temp_s0 = WinGetLocalMem((s32) &handle);
    func_00238310((s32) &handle);
    if (arg1 & 1) {
        M2C_FIELD(temp_s0, s16 *, 0x44) = 1;
        M2C_FIELD(temp_s0, f32 *, 0x48) = (f32) 1.7f;
    }
    M2C_FIELD(temp_s0, s32 *, 0x40) = arg1;
}
