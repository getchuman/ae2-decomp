#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 WinGetLocalMem(s32);

void func_0026A710(Handle handle) {
    void *temp_v0;

    temp_v0 = WinGetLocalMem((s32) &handle);
    M2C_FIELD(temp_v0, TYPE_BY_VERSION(s8, s16) *, BY_VERSION(0x196, 0x1AA)) = 1;
    M2C_FIELD(temp_v0, f32 *, BY_VERSION(0x19C, 0x1B0)) = 1.0f;
    M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x198, 0x1AC)) = 0;
}
