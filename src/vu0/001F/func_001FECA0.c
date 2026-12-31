#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_free(s32, s32);
s128 body_place(s32);
s32 func_002087A8(s32);

void func_001FECA0(s32 arg0, s128 arg1) {
    s128 temp_s0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1B8);
    if (temp_v0 != 0) {
        effect_cont_free(temp_v0, 1);
    }
    temp_s0 = body_place(M2C_FIELD(arg0, s32 *, 0x170));
    M2C_FIELD(arg0, s32 *, 0x1B8) = effect_cont_new(arg1, temp_s0, pcpyud_a0(vec_unit_w()), 1.0f, vec_sub(mat_apply(func_002087A8(M2C_FIELD(arg0, s32 *, 0x19C)), vec_unit_w()), temp_s0));
}
