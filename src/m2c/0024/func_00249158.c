#include "common.h"
#include "pair64.h"

s32 WinPostMsg(void *, s128, s32, s128);
extern s128 D_0051A620[];

void func_00249158(void *arg0, s128 arg1) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinPostMsg((s32) sp, D_0051A620[0], 6, arg1));
}
