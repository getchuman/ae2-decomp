#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026C9D8(Handle handle) {
    M2C_FIELD(WinGetLocalMem((s32) &handle), s16 *, 0x2E0) = 1;
}
