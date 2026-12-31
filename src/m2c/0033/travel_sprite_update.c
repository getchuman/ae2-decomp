#include "common.h"

void stage_object_update(s32, s32, s32, s32);

s128 travel_sprite_update(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_update(arg0, arg1, 0, 0);
    return 0;
}
