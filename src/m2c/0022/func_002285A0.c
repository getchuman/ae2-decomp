#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_002285A0(Handle handle, s128 arg1) {
    window_exists((s32) &handle);
    M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, BY_VERSION(0x3760, 0xC20)) = arg1;
}
