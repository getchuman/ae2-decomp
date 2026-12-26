#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

typedef struct { u8 p0[0x40]; s128 f40; s128 f50; } T003DD2A0;
extern T003DD2A0 D_003DD2A0;
extern M2C_UNK D_003DD3C0[];

s128 func_00336578(s32 arg0, s128 arg1) {
    u8 sp[0x40];
    VecUnion sp40;
    /* matching device: preserve the register order in the perspective divide. */
    register f32 w __asm__("$f0");
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v0_4;

    mat_mul(sp, (void *)D_003DD3C0, (void *) arg0);
    sp40.v = arg1;
    sp40.f[3] = 1.0f;
    temp_v0_2 = mat_apply(sp, sp40.v);
    sp40.v = temp_v0_2;
    w = sp40.f[3];
    temp_v0_3 = vec_scale(temp_v0_2, 1.0f / w);
    sp40.v = temp_v0_3;
    temp_v0_4 = vec_mul(temp_v0_3, D_003DD2A0.f40);
    sp40.v = temp_v0_4;
    temp_v0 = vec_add(temp_v0_4, D_003DD2A0.f50);
    sp40.v = temp_v0;
    return vec_to_fixed4(temp_v0);
}
