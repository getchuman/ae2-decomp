#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

s128 camera_set_eye(s32 id, s128 eye) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    return camera->eye.v = camera->wanted_eye.v = vec_with_w(eye, 1.0f);
}
