#include "common.h"
#include "camera.h"

s32 camera_index(s32);

s128 camera_look(s32 id) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    return camera->look.v;
}
