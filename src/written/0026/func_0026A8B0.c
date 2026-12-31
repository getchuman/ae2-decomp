#include "handle.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "version.h"

s32 WinGetLocalMem(s32);

void func_0026A8B0(Handle h, s128 value) {
    VecUnion components;
    s32 entry = WinGetLocalMem((s32)&h);

    components.v = value;
    /* Both abs.s operations survive although the second result is unused. */
    if (float_abs(components.f[0]) < 0.19999999f) {
        float_abs(components.f[1]);
    }
    M2C_FIELD(entry, s128 *, BY_VERSION(0x1B0, 0x1D0)) = value;
}
