#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_00248FD8(Handle handle, s128 arg1) {
    if (window_exists((s32) &handle) == 1) {
        M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0x470) = arg1;
    }
}
