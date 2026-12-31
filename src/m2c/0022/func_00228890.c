#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 WinGetLocalMem(s32);
#include "handle.h"

/* The game writes the second half of a handle first. */
void func_00228890(Handle arg0, Handle arg1) {
    window_exists((s32) &arg0);
    window_exists((s32) &arg1);
    *(Handle *) (WinGetLocalMem((s32) &arg0) + 0x340) = arg1;
}
