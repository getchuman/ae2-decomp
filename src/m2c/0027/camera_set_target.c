#include "common.h"
#include "m2c_macros.h"
#include "player.h"
#include "camera.h"

s32 camera_index(s32);

void *camera_set_target(s32 arg0, s32 arg1, Player *self) {
    s32 value4;
    s32 value3;
    void *base_D_004CBAF0;
    s32 value2;
    s128 value1;
    Camera *temp_a0;

    value2 = camera_index(arg0);
    base_D_004CBAF0 = D_004CBAF0;
    temp_a0 = &D_004CBAF0[value2];
    temp_a0->target = (s32) self;
    temp_a0->target_mode = arg1;
    if (NULL != (s32) self) {
        value1 = self->unk10.v;
        temp_a0->target_place.v = (s128) value1;
        temp_a0->target_direction.v = (s128) self->unk20.v;
        temp_a0->unk100.v = 0;
    } else {
        temp_a0->target_mode = -1;
    }
    value4 = temp_a0->target;
    value3 = value4;
    return value3;
}
