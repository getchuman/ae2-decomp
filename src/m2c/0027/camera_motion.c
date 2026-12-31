#include "common.h"
#include "camera.h"

s32 camera_index(s32);

s32 camera_motion(s32 id) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    return camera->motion;
}
