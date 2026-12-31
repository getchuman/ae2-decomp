#include "common.h"
#include "m2c_macros.h"

s32 sound_play_levels();
s32 sound_play_at(s32, s128, f32);
s32 func_001DA6F8();
s128 object_position(s32);

void t_sound_play_entry(void *arg0, void *arg1, void *arg2) {
    s32 temp_a1;
    s32 var_v0;

    if (!(1 & M2C_FIELD(arg0, s32 *, 0x2BC))) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x1224);
        var_v0 = sound_play_levels(M2C_FIELD(arg2, s32 *, 4), temp_a1, temp_a1);
        M2C_FIELD(arg2, s32 *, 8) = var_v0;
    } else {
        var_v0 = sound_play_at(M2C_FIELD(arg2, s32 *, 4), object_position(func_001DA6F8(M2C_FIELD(arg1, s32 *, 0))), M2C_FIELD(arg0, f32 *, 0x1228));
        M2C_FIELD(arg2, s32 *, 8) = var_v0;
    }
    if (M2C_FIELD(arg2, s32 *, 0xC) == 0) {
        M2C_FIELD(arg2, s32 *, 0xC) = 1;
    }
}
