#include "common.h"
#include "camera.h"

s32 camera_index(s32);
s32 camera_current(void);

s32 camera_current_kind(void) {
    Camera *camera = &D_004CBAF0[camera_index(camera_current())];

    return camera->kind;
}
