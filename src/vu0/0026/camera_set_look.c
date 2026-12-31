#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

s128 camera_set_look(s32 id, s128 look) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    return camera->look.v = camera->wanted_look.v = vec_with_w(look, 1.0f);
}
