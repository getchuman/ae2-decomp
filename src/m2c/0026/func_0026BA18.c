#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_0026BA18(Handle handle, s128 arg1) {
    window_exists((s32) &handle);
    M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0x240) = arg1;
}
