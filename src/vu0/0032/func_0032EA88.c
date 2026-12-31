#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 sound_play_levels(s32, s32, s32);
s32 motion_length(s32);

void func_0032EA88(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x530) != M2C_FIELD(arg0, s32 *, 0x52C)) {
        M2C_FIELD(arg0, f32 *, 0x520) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x524) = (f32) motion_length(M2C_FIELD(arg0, s32 *, 0x52C)) - 1.0f;
        M2C_FIELD(arg0, s32 *, 0x530) = M2C_FIELD(arg0, s32 *, 0x52C);
    }
    if (arg1 == 0) {
        if (M2C_FIELD(arg0, f32 *, 0x520) == 8.0f) {
            sound_play_levels(0x28, 0x1000, 0x1000);
        }
        if (M2C_FIELD(arg0, f32 *, 0x520) == 12.0f) {
            sound_play_levels(0x29, 0x1000, 0x1000);
        }
    }
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0x520) = float_min(M2C_FIELD(arg0, f32 *, 0x520) + 1.0f, M2C_FIELD(arg0, f32 *, 0x524));
        break;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x520) = float_max(M2C_FIELD(arg0, f32 *, 0x520) - 1.0f, 0.0f);
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x520) = float_mod(M2C_FIELD(arg0, f32 *, 0x520) + 1.0f, M2C_FIELD(arg0, f32 *, 0x524));
        break;
    }
}
