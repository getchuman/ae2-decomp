#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_0026CBA8(Handle handle, s32 arg1) {
    func_00249F10((s32) &handle);
    M2C_FIELD(WinGetLocalMem((s32) &handle), s32 *, 0x30C) = arg1;
}
