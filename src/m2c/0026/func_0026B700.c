#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 WinGetLocalMem(s32);

void func_0026B700(Handle handle, s32 arg1, s128 arg2) {
    s32 temp_v0;

    temp_v0 = WinGetLocalMem((s32) &handle);
    M2C_FIELD((arg1 + temp_v0), s8 *, BY_VERSION(0x1E0, 0x200)) = 1;
    M2C_FIELD(((arg1 * 0x10) + temp_v0), s128 *, BY_VERSION(0x1F0, 0x210)) = arg2;
}
