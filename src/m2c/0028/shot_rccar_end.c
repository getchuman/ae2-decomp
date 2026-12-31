#include "common.h"
#include "m2c_macros.h"

void sound_stop(s32);
s32 camera_set_motion(s32, s32, s32, f32);
s32 func_00270418(s32);
s32 player_get(s32);
extern s32 D_00535ED8;

void shot_rccar_end(s32 arg0) {
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = player_get(0);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x1084);
    if (temp_v0_2 >= 0) {
        sound_stop(temp_v0_2);
        M2C_FIELD(temp_v0, s32 *, 0x1084) = -1;
    }
    D_00535ED8 = 1;
    if (func_00270418(-2) == arg0) {
        camera_set_motion(-2, 0, 0, 0.0f);
    }
}
