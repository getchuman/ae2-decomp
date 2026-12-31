#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "camera.h"

f32 float_atan(f32);
s32 camera_index(s32);
s128 view_eye(void);
s128 view_look(void);
void camera_reset(s32);

void camera_copy(s32 arg0, s32 arg1) {
    f32 sp0_x;
    f32 temp_f20;
    f32 temp_f21;
    f32 angle;
    s128 temp_s0;
    s128 horizontal;
    Camera *source;
    Camera *destination;
    s128 eye;
    s128 direction;

    source = &D_004CBAF0[camera_index(arg0)];
    destination = &D_004CBAF0[camera_index(arg1)];
    temp_s0 = view_look();
    eye = view_eye();
    destination->eye.v = eye;
    destination->look.v = temp_s0;
    destination->roll = (f32) source->roll;
    temp_s0 = vec_sub(temp_s0, eye);
    horizontal = vec_with_y(temp_s0, 0.0f);
    direction = vec_normalize(horizontal);
    sp0_x = low_float(pcpyud_a0(direction));
    temp_f20 = -sp0_x;
    angle = 1.5707963f;
    temp_f21 = low_float(direction);
    if (temp_f20 == 0.0f) {
        if (temp_f21 < 0.0f) {
            angle = -1.5707963f;
        }
        destination->angle = angle;
    } else {
        angle = float_atan(temp_f21 / temp_f20);
        if (temp_f20 < 0.0f) {
            if (temp_f21 < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
        destination->angle = angle;
    }
    destination->pitch = angle;
    sp0_x = vec_x(vec_length(horizontal));
    M2C_FIELD(destination, f32 *, 0x1DC) = sp0_x;
    M2C_FIELD(destination, f32 *, 0x1D8) = sp0_x;
    camera_reset(arg1);
}
