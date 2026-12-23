#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
extern f32 D_00532400;
extern f32 D_00532404;

void func_002DE290(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    VecUnion sp0;
    VecUnion sp10;
    f32 temp_f20;

    temp_f20 = (D_00532400 / (f32) arg2) * (f32) arg1;
    sp0.f[0] = func_001A2C40(temp_f20 - D_00532404);
    sp0.f[2] = func_001A2C40(temp_f20);
    sp10.v = vec_scale(sp0.v, M2C_FIELD(arg0, f32 *, 0xAC));
    sp10.f[1] = M2C_FIELD(arg0, f32 *, 0xAC);
    M2C_FIELD(arg3, s128 *, 0) = vec_add(M2C_FIELD(arg0, s128 *, 0x1A0), sp10.v);
    M2C_FIELD(arg4, s128 *, 0) = vec_add(M2C_FIELD(arg0, s128 *, 0x1B0), sp10.v);
}
