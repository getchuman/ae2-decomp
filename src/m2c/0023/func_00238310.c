#include "common.h"
#include "handle.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_00238310(Handle handle) {
    func_00249F10((s32) &handle);
    WinGetLocalMem((s32) &handle);
}
