#include "common.h"
#include "pair64.h"

s32 WinPostMsg(void *, s128, s32, s128);

s32 func_0024B318(void *arg0, s128 arg1, s128 arg2) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), WinPostMsg((s32) sp, arg1, 6, arg2));
}
