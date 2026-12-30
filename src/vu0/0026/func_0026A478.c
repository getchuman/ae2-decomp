#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"

s32 WinGetLocalMem(Pair64 *);

void func_0026A478(Handle c, s128 arg1) {
    VecUnion v;
    s32 p = WinGetLocalMem(&c);
    v.v = arg1;
    M2C_FIELD(p, s128 *, 0x130) = v.v;
}
