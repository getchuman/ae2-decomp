#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_002498F0(Handle handle, s32 arg1) {
    s32 value1;
    s32 var_s0;
    s32 temp_v0;

    var_s0 = arg1 & 0xFFFF;
    if (window_exists((s32) &handle) != 1) {
        goto block_2;
    }
    temp_v0 = WinGetLocalMem((s32) &handle);
    value1 = M2C_FIELD(temp_v0, u16 *, 0x486);
    M2C_FIELD(temp_v0, u16 *, 0x486) = (var_s0 | value1);
block_2:
    return;
}
