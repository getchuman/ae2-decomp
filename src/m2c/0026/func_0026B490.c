#include "common.h"
#include "m2c_macros.h"
#include "pair64.h"

s32 WinGetLocalMem(s32);

void func_0026B490(void *arg0) {
    u8 sp[0x10];
    M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp)), s8 *, 0x191) = 1;
}
