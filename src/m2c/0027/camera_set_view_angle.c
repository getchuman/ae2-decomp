#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

void camera_set_view_angle(s32 id, f32 angle) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    camera->view_angle = angle;
    camera->view_angle_changed = 1;
}
