#include "common.h"
#include "camera.h"

s32 camera_index(s32);

f32 camera_view_angle(s32 id) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    return camera->view_angle;
}
