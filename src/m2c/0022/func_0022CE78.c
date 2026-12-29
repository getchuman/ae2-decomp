#include "common.h"
#include "handle.h"

s32 func_00249F10();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_005182B0[];

void func_0022CE78(Handle handle) {
    if (func_00249F10((s32) &handle) == 1) {
        WinPostMsg((s32) &handle, D_005182B0[0], 6, 0);
    }
}
