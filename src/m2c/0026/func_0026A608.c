#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

s128 func_0026A608(Handle handle, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x10) + WinGetLocalMem((s32) &handle)), s128 *, 0x60);
}
