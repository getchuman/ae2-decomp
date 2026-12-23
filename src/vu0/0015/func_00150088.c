#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_00367A48(f32);

void func_00150088(s32 arg0) {
    f32 temp_f20;

    M2C_FIELD(arg0, s128 *, 0x2E0) = vec_add(M2C_FIELD(arg0, s128 *, 0x2E0), M2C_FIELD(arg0, s128 *, 0x330));
    temp_f20 = func_00367A48((f32) M2C_FIELD(arg0, s32 *, 0x320) / (50.0f / M2C_FIELD(arg0, f32 *, 0x37C))) * M2C_FIELD(arg0, f32 *, 0x374);
    M2C_FIELD(arg0, s128 *, 0x310) = vec_add(M2C_FIELD(arg0, s128 *, 0x2E0), vec_set(temp_f20, func_00367A48((f32) M2C_FIELD(arg0, s32 *, 0x320) / (10.0f / M2C_FIELD(arg0, f32 *, 0x37C))) * M2C_FIELD(arg0, f32 *, 0x378), 0.0f, 0.0f));
}
