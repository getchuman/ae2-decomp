#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026A710(Handle handle) {
    void *temp_v0;

    temp_v0 = WinGetLocalMem((s32) &handle);
    M2C_FIELD(temp_v0, s8 *, 0x196) = 1;
    M2C_FIELD(temp_v0, f32 *, 0x19C) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, 0x198) = 0;
}
