#include "common.h"
#include "m2c_macros.h"

void effect_kill(s32);
void stage_object_destroy(s32, s32);
void arr_delete(s32);

s128 magnet_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x500);
    if (temp_v0 != 0) {
        effect_kill(temp_v0);
        M2C_FIELD(arg1, s32 *, 0x500) = 0;
    }
    stage_object_destroy(arg0, arg1);
    if (M2C_FIELD(arg1, f32 *, 0x4C4) != 0.0f) {
        arr_delete(M2C_FIELD(arg1, s32 *, 0x4D8));
    }
    return 0;
}
