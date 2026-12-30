#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 func_0024A150(s32);
s32 WinGetLocalMem(s32);

void *func_0022CD68(void *arg0, Handle handle) {
    void *temp_v0;

    if (func_00249F10((s32) &handle) != 0) {
        temp_v0 = WinGetLocalMem((s32) &handle);
        M2C_FIELD(arg0, s64 *, 0) = (s64) M2C_FIELD(temp_v0, s64 *, 0x20);
        M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_FIELD(temp_v0, s64 *, 0x28);
    } else {
        func_0024A150((s32) arg0);
    }
    return arg0;
}
