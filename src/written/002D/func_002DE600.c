#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);

void func_002DE600(void *arg0, void *arg1, f32 fparg0, f32 fparg1) {
    VecUnion point, offset;
    VecUnion length;
    f32 distance;
    f32 half_pi;
    s128 delta;
    half_pi = 1.5707963f;
    distance = M2C_FIELD(arg0, f32 *, 0xAC) + M2C_FIELD(arg1, f32 *, 0xAC);
    M2C_FIELD(arg0, f32 *, 0x180) = func_001A2C40(M2C_FIELD(arg1, f32 *, 0x8C) + half_pi);
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) 0.01f;
    M2C_FIELD(arg0, f32 *, 0x188) = func_001A2C40((M2C_FIELD(arg1, f32 *, 0x8C) + half_pi) - half_pi);
    offset.v = vec_scale(M2C_FIELD(arg0, VecUnion *, 0x180).v, distance);
    point.v = vec_add(M2C_FIELD(arg1, VecUnion *, 0x1A0).v, offset.v);
    point.f[1] = point.f[1] + M2C_FIELD(arg0, f32 *, 0xAC) + 0.00001f;
    delta = vec_sub(point.v, M2C_FIELD(arg0, VecUnion *, 0x1A0).v);
    M2C_FIELD(arg0, VecUnion *, 0x190).v = delta;
    length.v = vec_length(delta);
    M2C_FIELD(arg0, f32 *, 0x98) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x1E0) = length.f[0];
    M2C_FIELD(arg0, f32 *, 0x1E4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x60) = (f32) (fparg1 * 100.0f);
    M2C_FIELD(arg0, VecUnion *, 0x1B0).v = vec_add(M2C_FIELD(arg0, VecUnion *, 0x1A0).v, M2C_FIELD(arg0, VecUnion *, 0x190).v);
}
