#include "common.h"
#include "handle.h"
#include "vu0.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

s128 func_00228940(Handle handle) {
    window_exists((s32) &handle);
    return mat_apply(WinGetLocalMem((s32) &handle) + 0x1C0, vec_unit_w());
}
