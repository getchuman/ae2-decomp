#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026AA20(Handle handle, s128 arg1) {
    M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0xB0) = arg1;
}
