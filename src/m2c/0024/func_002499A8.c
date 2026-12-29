#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_002499A8(Handle handle, s128 arg1) {
    if (func_00249F10((s32) &handle) == 1) {
        M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0x4E0) = arg1;
    }
}
