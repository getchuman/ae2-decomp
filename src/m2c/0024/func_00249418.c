#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_00249418(Handle handle, s32 arg1) {
    if (func_00249F10((s32) &handle) == 1) {
        M2C_FIELD(WinGetLocalMem((s32) &handle), s32 *, 0x488) = arg1;
    }
}
