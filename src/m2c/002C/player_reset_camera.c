#include "common.h"

void camera_look_around(s32, s32);
s32 func_00270BE0(s32, s32);
s32 camera_is_free(void);
s32 func_002711F0(void);
s32 player_get(s32);

void player_reset_camera(void) {
    s32 temp_s0;

    temp_s0 = player_get(0);
    if (func_002711F0() != 0) {
        func_00270BE0(0, temp_s0);
    }
    if (camera_is_free() != 0) {
        camera_look_around(0, temp_s0);
    }
}
