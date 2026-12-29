#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 WinGetLocalMem(s32);

s128 func_0026B370(Handle handle) {
    void *temp_v0;

    temp_v0 = WinGetLocalMem((s32) &handle);
    return vec_add(M2C_FIELD(temp_v0, s128 *, 0x20), M2C_FIELD(temp_v0, s128 *, 0x1A0));
}
