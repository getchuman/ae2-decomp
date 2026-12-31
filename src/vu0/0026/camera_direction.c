#include "common.h"
#include "vu0.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

s128 camera_direction(s32 id) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    return vec_normalize(vec_sub_xyz(camera->look.v, camera->eye.v));
}
