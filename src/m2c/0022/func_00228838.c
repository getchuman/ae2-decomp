#include "common.h"
#include "handle.h"

s32 func_00249F10();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00517790[];

void func_00228838(Handle handle, s128 arg1) {
    func_00249F10((s32) &handle);
    WinPostMsg((s32) &handle, D_00517790[0], 6, arg1);
}
