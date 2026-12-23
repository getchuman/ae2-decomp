#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00192278(s128, s128, s128, s128, f32);
void func_00192320(s32, s32);
s128 func_00207D60(s32);
s32 func_002087A8(s32);

void func_001FECA0(s32 arg0, s128 arg1) {
    s128 temp_s0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1B8);
    if (temp_v0 != 0) {
        func_00192320(temp_v0, 1);
    }
    temp_s0 = func_00207D60(M2C_FIELD(arg0, s32 *, 0x170));
    M2C_FIELD(arg0, s32 *, 0x1B8) = func_00192278(arg1, temp_s0, pcpyud_a0(vec_unit_w()), vec_sub(mat_apply(func_002087A8(M2C_FIELD(arg0, s32 *, 0x19C)), vec_unit_w()), temp_s0), 1.0f);
}
