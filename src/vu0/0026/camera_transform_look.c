#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"
#include "camera.h"

s32 camera_index(s32);

void camera_transform_look(s32 arg0, s32 arg1) {
    Camera *temp_v1;

    temp_v1 = &D_004CBAF0[camera_index(arg0)];
    temp_v1->look.v = mat_apply(arg1, temp_v1->look.v);
}
