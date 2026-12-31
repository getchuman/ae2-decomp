#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 float_cos(f32);
f32 random_fraction(void);

void func_00266798(s32 arg0) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = random_fraction() * 6.2831851f;
    temp_f21 = float_cos(temp_f20) * 50.0f;
    M2C_FIELD(arg0, s128 *, 0x80) = vec_set(temp_f21, 0.0f, float_cos(temp_f20 - 1.5707963f) * 50.0f, 0.0f);
}
