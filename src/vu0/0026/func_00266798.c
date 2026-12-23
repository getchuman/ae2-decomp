#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
f32 func_00223368(void);

void func_00266798(s32 arg0) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = func_00223368() * 6.2831851f;
    temp_f21 = func_001A2C40(temp_f20) * 50.0f;
    M2C_FIELD(arg0, s128 *, 0x80) = vec_set(temp_f21, 0.0f, func_001A2C40(temp_f20 - 1.5707963f) * 50.0f, 0.0f);
}
