#include "common.h"
#include "m2c_macros.h"
#include "pair64.h"

s32 WinGetLocalMem(s32);
void func_0026AA20(s32, s128);

void func_0026A560(void *arg0, s128 arg1) {
    u8 sp[0x10];
    M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp)), s128 *, 0xA0) = arg1;
    func_0026AA20((s32) sp, arg1);
}
