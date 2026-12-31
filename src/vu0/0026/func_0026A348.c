#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"
#include "version.h"

s32 WinGetLocalMem(Pair64 *);

void func_0026A348(Handle c, s128 arg1) {
    VecUnion v;
    s32 p = WinGetLocalMem(&c);
    v.v = arg1;
    M2C_FIELD(p, s128 *, BY_VERSION(0x1C0, 0x1E0)) = v.v;
}
