#include "common.h"
#include "handle.h"
#include "mmi.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);
void func_0026A5B0(s32, s128, s32);

void func_00248EA0(Handle handle) {

    if (func_00249F10((s32) &handle) == 1) {
        func_0026A5B0(WinGetLocalMem((s32) &handle) + 0x70, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 0);
    }
}
