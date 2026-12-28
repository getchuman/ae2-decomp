#include "common.h"
#include "pair64.h"

void func_00228B88();

void func_00228C80(void *arg0, s32 arg1) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00228B88((s32) sp, arg1, 0x61));
}
