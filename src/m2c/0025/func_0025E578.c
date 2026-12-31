#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_0025E578(Handle handle, s128 arg1) {
    if (window_exists((s32) &handle) != 0) {
        M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0x20) = arg1;
    }
}
