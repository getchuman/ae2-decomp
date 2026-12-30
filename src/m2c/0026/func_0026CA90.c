#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026CA90(Handle handle, f32 fparg0) {
    void *temp_v0;

    temp_v0 = WinGetLocalMem((s32) &handle);
    M2C_FIELD(temp_v0, f32 *, 0x2E8) = fparg0;
    M2C_FIELD(temp_v0, s16 *, 0x2E2) = 1;
}
