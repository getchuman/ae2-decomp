#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

s16 func_00228510(Handle handle) {
    func_00249F10((s32) &handle);
    return M2C_FIELD(WinGetLocalMem((s32) &handle), s16 *, 0x72);
}
