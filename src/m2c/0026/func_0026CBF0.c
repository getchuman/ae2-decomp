#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026CBF0(Handle handle, f32 fparg0) {
    M2C_FIELD(WinGetLocalMem((s32) &handle), f32 *, 0x234) = fparg0;
}
