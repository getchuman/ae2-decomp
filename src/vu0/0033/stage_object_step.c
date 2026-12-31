#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 object_position(s32);
void func_00339158(s32, s32);
void func_00339478(s32, s128, s128, s128, s32, s32);

void stage_object_step(s32 arg0, s32 arg1, s32 arg2) {
    s32 (*temp_a3)(s32, s32, s32);
    s32 temp_v1;

    M2C_FIELD(arg1, f32 *, 0x70) = low_float(prot3w(M2C_FIELD(arg1, s128 *, 0x10)));
    M2C_FIELD(arg1, s128 *, 0x240) = object_position(arg0);
    func_00339158(arg0, arg1);
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2C4);
    temp_a3 = M2C_FIELD(arg1, s32 (**)(s32, s32, s32, M2C_UNK), 0x358);
    M2C_FIELD(arg1, s32 *, 0x2C8) = temp_v1;
    M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (temp_v1 & ~0x600);
    if ((temp_a3 != NULL) && (temp_a3(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x35C)) != 0)) {
        M2C_FIELD(arg1, s32 (**)(s32, s32, s32, M2C_UNK), 0x358) = NULL;
    }
    func_00339478(arg0, M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x80), M2C_FIELD(arg1, s128 *, 0x10), arg1, arg2);
    if (!(M2C_FIELD(arg1, s32 *, 0x2B4) & 0x40)) {
        mat_copy(arg1 + 0x1F0, arg1 + 0x130);
        M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 0x40);
    }
}
