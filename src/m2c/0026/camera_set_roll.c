#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

f32 camera_set_roll(s32 id, f32 roll) {
    return D_004CBAF0[camera_index(id)].roll = roll;
}
