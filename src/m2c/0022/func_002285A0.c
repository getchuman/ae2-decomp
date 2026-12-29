#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_002285A0(Handle handle, s128 arg1) {
    func_00249F10((s32) &handle);
    M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0x3760) = arg1;
}
