#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
extern f32 D_00535A20[];

void func_002DE148(s32 arg0, s32 arg1, s32 arg2, s128 *arg3, s128 *arg4) {
    VecUnion v, s;
    s32 n = arg2 - 2;
    f32 a = 6.2831851f / n * arg1;

    v.f[0] = func_001A2C40(a - 1.5707963f);
    v.f[1] = 0.0f;
    v.f[2] = func_001A2C40(a);
    if (arg1 == n) {
        v.f[0] = 0.0f;
        v.f[1] = -1.0f;
        v.f[2] = 0.0f;
    } else if (arg1 == arg2 - 1) {
        v.f[0] = D_00535A20[0];
        v.f[1] = 1.0f;
        v.f[2] = 0.0f;
    }
    s.v = vec_scale(v.v, M2C_FIELD(arg0, f32 *, 0xAC));
    *arg3 = vec_add(M2C_FIELD(arg0, s128 *, 0x1A0), s.v);
    *arg4 = vec_add(M2C_FIELD(arg0, s128 *, 0x1B0), s.v);
}
