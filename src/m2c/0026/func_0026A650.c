#include "common.h"
#include "m2c_macros.h"
#include "pair64.h"

s32 WinGetLocalMem(s32);

s128 func_0026A650(void *arg0) {
    u8 sp[0x10];
    return M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp)), s128 *, 0xA0);
}
