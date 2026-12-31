#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void object_delete();
void *minion_config() __attribute__((pure));
s32 func_001E7280() __attribute__((pure));
void *func_001E7330() __attribute__((pure));
s32 func_001F8B50();
s32 func_002087A8() __attribute__((pure));
s32 player_first() __attribute__((pure));

s32 minion_attack_rocket(s32 arg0) {
    s128 temp_a0;
    s32 temp_s6;
    s32 temp_v0;
    void *temp_s5;
    void *temp_s7;

    temp_s7 = minion_config(arg0);
    temp_s5 = func_001E7330(arg0);
    temp_s6 = func_001E7280(arg0);
    temp_a0 = mat_apply((void *)func_002087A8(M2C_FIELD(temp_s5, s32 *, 8)), vec_unit_w());

    object_delete(func_001F8B50(M2C_FIELD(temp_s7, s128 *, 0x150), temp_a0, vec_normalize(mat_apply((void *)func_002087A8(M2C_FIELD(temp_s5, s32 *, 8)), vec_axis_z())), M2C_FIELD(temp_s7, s128 *, 0x150), 0x17, player_first(), temp_s6));
    temp_v0 = M2C_FIELD(temp_s5, s32 *, 0xC);
    if (temp_v0 != 0) {
        temp_a0 = mat_apply((void *)func_002087A8(temp_v0), vec_unit_w());

        object_delete(func_001F8B50(M2C_FIELD(temp_s7, s128 *, 0x150), temp_a0, vec_normalize(mat_apply((void *)func_002087A8(M2C_FIELD(temp_s5, s32 *, 0xC)), vec_axis_z())), M2C_FIELD(temp_s7, s128 *, 0x150), 0x17, player_first(), temp_s6));
    }
    return 0;
}
