#include "common.h"
#include "handle.h"

s32 func_00249F10();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00513760[];

void func_0020F098(Handle handle, s128 arg1) {
    if (func_00249F10((s32) &handle) == 1) {
        WinPostMsg((s32) &handle, D_00513760[0], 6, arg1);
    }
}
