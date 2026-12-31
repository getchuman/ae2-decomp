#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_00238310(Handle handle) {
    window_exists((s32) &handle);
    WinGetLocalMem((s32) &handle);
}
