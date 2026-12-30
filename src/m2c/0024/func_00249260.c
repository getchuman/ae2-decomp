#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 WinGetLocalMem(s32);

void *func_00249260(void *arg0, Handle handle) {
    s32 temp_v0;

    temp_v0 = WinGetLocalMem((s32) &handle);
    func_00249F10(temp_v0 + 0x30);
    M2C_FIELD(arg0, s64 *, 0) = (s64) M2C_FIELD(temp_v0, s64 *, 0x30);
    M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_FIELD(temp_v0, s64 *, 0x38);
    return arg0;
}
