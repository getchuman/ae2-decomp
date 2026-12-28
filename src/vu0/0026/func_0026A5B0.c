#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
s32 WinGetLocalMem(Handle *);
void func_0026A5B0(Handle *arg0, s128 arg1, s32 arg2) {
    Handle c = *arg0;
    VecUnion v;
    s32 p;

    p = WinGetLocalMem(&c);
    v.v = arg1;
    M2C_FIELD(p + arg2 * 0x10, s128 *, 0x60) = v.v;
}
