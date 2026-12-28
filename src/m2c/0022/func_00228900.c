#include "common.h"
#include "m2c_macros.h"
#include "pair64.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

s128 func_00228900(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    return M2C_FIELD(WinGetLocalMem((s32) sp), s128 *, 0x60);
}
