#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef union { f32 f[4]; s64 d[2]; } Angles;
void *func_00223810(s32);
void func_00227A98(void *arg0)
{
    VecUnion v;
    s128 result;

    Angles a;
    Angles b;
    a = M2C_FIELD(func_00223810(0), Angles *, 0x90);
    b = M2C_FIELD(func_00223810(0), Angles *, 0xA0);
    v.f[0] = a.f[0];
    v.f[1] = a.f[1];
    v.f[2] = a.f[2];
    v.v = vec_scale(vec_set(v.f[0], 0.0f, v.f[1], 0.0f), 0.1f);
    result = vec_add(M2C_FIELD(arg0, s128 *, 0x20), v.v);
    M2C_FIELD(arg0, s128 *, 0x20) = result;
    v.f[0] = b.f[0];
    v.f[1] = b.f[1];
    v.f[2] = b.f[2];
    v.v = vec_scale(vec_set(v.f[0], -v.f[1], 0.0f, 0.0f), 0.1f);
    M2C_FIELD(arg0, s128 *, 0x20) = vec_add(M2C_FIELD(arg0, s128 *, 0x20), v.v);
}
