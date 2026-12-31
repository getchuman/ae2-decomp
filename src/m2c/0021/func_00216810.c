#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

s32 func_00216810(Handle handle) {
    window_exists((s32) &handle);
    return M2C_FIELD(WinGetLocalMem((s32) &handle), s32 *, 0x260);
}
