#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"
#include "camera.h"

s32 camera_index(s32);

void camera_move_look(s32 arg0, s128 arg1) {
    Camera *temp_v1;

    temp_v1 = &D_004CBAF0[camera_index(arg0)];
    temp_v1->look.v = vec_add_xyz(temp_v1->look.v, arg1);
}
