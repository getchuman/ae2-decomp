#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_00249898(Handle handle) {
    s32 temp_v0;

    temp_v0 = func_00249F10((s32) &handle);
    if (temp_v0 == 1) {
        M2C_FIELD(WinGetLocalMem((s32) &handle), s16 *, 0x482) = (s16) temp_v0;
    }
}
