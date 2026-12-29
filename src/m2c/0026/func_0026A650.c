#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

s128 func_0026A650(Handle handle) {
    return M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0xA0);
}
