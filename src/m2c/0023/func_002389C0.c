#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00238310(s32);
s32 window_exists();
s32 WinGetLocalMem(u32);

void func_002389C0(Handle handle, u16 arg1) {
    s32 value2;
    s32 value1;
    s32 temp_s0;

    if (1 != window_exists((s32) &handle)) {
        return;
    }
    value2 = (s32) &handle;
    temp_s0 = WinGetLocalMem(value2);
    value1 = (s32) &handle;
    func_00238310(value1);
    M2C_FIELD(temp_s0, s16 *, 0x84) = (s16) (arg1 & 0xFFFF);
}
