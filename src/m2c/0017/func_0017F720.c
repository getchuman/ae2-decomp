#include "common.h"

void camera_look_around(s32, s32);
s32 camera_is_free(void);
s32 player_first(void);

void func_0017F720(void) {
    if (camera_is_free() != 0) {
        camera_look_around(0, player_first());
    }
}
