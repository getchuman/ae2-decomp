#include "common.h"
#include "pair64.h"

s32 func_00249F10();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00513760[];

void func_0020F098(void *arg0, s128 arg1) {
    u8 sp[0x10];
    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) == 1) {
        WinPostMsg((s32) sp, D_00513760[0], 6, arg1);
    }
}
