#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026B760(Handle handle, s32 arg1, s128 arg2) {
    M2C_FIELD(((arg1 * 0x10) + WinGetLocalMem((s32) &handle)), s128 *, 0x200) = arg2;
}
