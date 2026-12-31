#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_00228550(Handle handle, s16 arg1) {
    window_exists((s32) &handle);
    M2C_FIELD(WinGetLocalMem((s32) &handle), s16 *, 0x72) = arg1;
}
