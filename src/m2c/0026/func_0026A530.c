#include "common.h"
#include "pair64.h"

s32 WinGetLocalMem(s32);

void func_0026A530(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinGetLocalMem((s32) sp));
}
