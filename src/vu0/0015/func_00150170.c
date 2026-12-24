#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_00367970(f32);
f32 func_00367A48(f32);

void func_00150170(s32 arg0) {
    f32 temp_x;
    f32 temp_f1;
    f32 temp_f20;
    s128 temp_v1;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x36C);
    M2C_FIELD(arg0, s128 *, 0x2E0) = vec_add(M2C_FIELD(arg0, s128 *, 0x2E0), M2C_FIELD(arg0, s128 *, 0x330));
    temp_f20 = (f32) M2C_FIELD(arg0, s32 *, 0x320) / (25.0f / M2C_FIELD(arg0, f32 *, 0x38C));
    temp_x = func_00367A48(temp_f20) * M2C_FIELD(arg0, f32 *, 0x36C);
    temp_v1 = vec_set(temp_x, func_00367970(temp_f20) * M2C_FIELD(arg0, f32 *, 0x36C), 0.0f, 0.0f);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x36C);
    if (temp_f1 < M2C_FIELD(arg0, f32 *, 0x384)) {
        M2C_FIELD(arg0, f32 *, 0x36C) = (f32) (temp_f1 + 0.99999995f);
    }
    M2C_FIELD(arg0, s128 *, 0x310) = vec_add(M2C_FIELD(arg0, s128 *, 0x2E0), temp_v1);
}
