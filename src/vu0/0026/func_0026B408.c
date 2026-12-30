#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00249F10(Handle);
s32 WinGetLocalMem(s32);

void func_0026B408(Handle handle, s128 arg1) {
    if (func_00249F10(handle) == 1) {
        VecUnion w_;
        s32 p_ = WinGetLocalMem((s32) &handle);

        w_.v = arg1;
        M2C_FIELD(p_, s128 *, 0x30) = w_.v;
    }
}
