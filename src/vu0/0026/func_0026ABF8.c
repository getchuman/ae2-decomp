#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 WinGetLocalMem(s32);
#include "handle.h"

void func_0026ABF8(Handle arg0, s128 arg1) {
    s32 o = WinGetLocalMem((s32) &arg0);
    VecUnion v;
    s128 *p;
    v.v = arg1;
    p = &M2C_FIELD(M2C_FIELD(o, s32 *, 0), s128 *, 0x50);
    *p = vec_set(v.f[0], v.f[1], 0.0f, 0.0f);
}
