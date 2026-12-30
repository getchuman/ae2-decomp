#include "common.h"
#include "handle.h"

s32 func_00249F10();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_0051D710[];

void func_0026D5D8(Handle handle) {
    func_00249F10((s32) &handle);
    WinPostMsg((s32) &handle, D_0051D710[0], 6, 0);
}
