#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s128 camera_eye(s32);
void camera_shake_start(s32, s32, f32, f32, f32);

void camera_shake_at(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, s32 arg0, s128 arg1) {
    s128 eye;
    f32 attenuation;
    f32 radius;

    eye = camera_eye(-1);
    radius = float_max(fparg3, 10.0f);
    attenuation = float_min(float_max(1.0f - (vec_x(vec_length(vec_sub(arg1, eye))) / radius), 0.0f), 1.0f);
    camera_shake_start(arg0, 0, fparg0 * attenuation, fparg1 * float_min(2.0f * attenuation, 1.0f), fparg2);
}
