#include "handle.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 func_0024B0B8(s32);

typedef union { s128 v; f32 f[4]; } Vector;

void func_0026A8B0(Handle h, s128 value) {
    Vector components;
    s32 entry = func_0024B0B8((s32)&h);

    components.v = value;
    /* Both abs.s operations survive although the second result is unused. */
    if (float_abs(components.f[0]) < 0.19999999f) {
        float_abs(components.f[1]);
    }
    M2C_FIELD(entry, s128 *, 0x1B0) = value;
}
