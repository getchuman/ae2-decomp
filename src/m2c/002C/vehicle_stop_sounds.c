#include "common.h"
#include "m2c_macros.h"

void heap_free(s32, s32);
void sound_stop(s32);
void effect_end(s32);
s32 shots_end(s32);
extern s32 D_0053479C;

void vehicle_stop_sounds(s32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x5DC);
    if (temp_a0 >= 0) {
        sound_stop(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x5DC) = -1;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x5E0);
    if (temp_a0_2 >= 0) {
        sound_stop(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x5E0) = -1;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_a0_3 != 0) {
        effect_end(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x510) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x514);
    if (temp_a0_4 != 0) {
        effect_end(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x514) = 0;
    }
    shots_end(7);
    shots_end(8);
    shots_end(9);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (temp_a0_5 != 0) {
        heap_free(temp_a0_5, D_0053479C);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
}
