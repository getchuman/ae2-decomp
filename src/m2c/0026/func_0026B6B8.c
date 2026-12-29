#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026B6B8(Handle handle, s64 arg1) {
    M2C_FIELD(M2C_FIELD(WinGetLocalMem((s32) &handle), void **, 0), s64 *, 0x70) = arg1;
}
