#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_00249898(Handle handle) {
    s32 temp_v0;

    temp_v0 = window_exists((s32) &handle);
    if (temp_v0 == 1) {
        M2C_FIELD(WinGetLocalMem((s32) &handle), s16 *, 0x482) = (s16) temp_v0;
    }
}
