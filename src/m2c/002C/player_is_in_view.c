#include "common.h"

s32 camera_free(void);
s32 camera_previous(void);
f32 func_00271158(void);
s32 camera_is_free(void);

s32 player_is_in_view(void) {
    f32 temp_f20;
    s32 temp_s0;

    temp_f20 = func_00271158();
    if (camera_is_free() == 0) {
        goto block_2;
    }
    if (temp_f20 < 0.15f) {
        return 0;
    }
block_2:
    if (0.7f < temp_f20) {
        goto block_4;
    }
    goto out;
block_4:
    temp_s0 = camera_previous();
    if (temp_s0 == camera_free()) {
        goto block_7;
    }
    goto out;
block_7:
    return 0;
out:
    return 1;
}
