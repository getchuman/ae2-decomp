#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026A6D0(Handle handle, s32 arg1) {
    M2C_FIELD(WinGetLocalMem((s32) &handle), s32 *, 0x238) = arg1;
}
