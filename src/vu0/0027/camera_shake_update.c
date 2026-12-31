#include "common.h"
#include "float_minmax.h"
#include "camera.h"
#include "camera.h"

f32 float_cos(f32); /* the cosine */

void camera_shake_update(void) {
    VecUnion eye, look;
    f32 rest, up, turn;

    if (D_004D08F0.shake_left == 0) {
        D_004D08F0.roll = 0.0f;
        D_004D08F0.look_shift.v = 0;
        D_004D08F0.eye_shift.v = 0;
    } else if (D_004D08F0.shake_wait != 0) {
        D_004D08F0.shake_wait--;
    } else {
        eye.v = 0;
        look.v = 0;
        rest = float_clamp((f32) D_004D08F0.shake_left / (f32) D_004D08F0.shake_time, 0.0f, 1.0f);
        up = float_cos(D_004D08F0.shake_phase - 1.5707963f);
        turn = float_cos(D_004D08F0.shake_roll_phase - 1.5707963f);
        D_004D08F0.shake_phase = float_mod(D_004D08F0.shake_phase + D_004D08F0.shake_speed, 6.2831851f);
        D_004D08F0.shake_roll_phase = float_mod(D_004D08F0.shake_roll_phase + D_004D08F0.shake_speed * 0.38f, 6.2831851f);
        eye.f[1] = D_004D08F0.shake_size * rest * up;
        look.f[1] = eye.f[1] + eye.f[1];
        D_004D08F0.roll = D_004D08F0.shake_roll * turn * (rest * 0.017453291f);
        D_004D08F0.shake_left--;
        D_004D08F0.eye_shift.v = eye.v;
        D_004D08F0.look_shift.v = look.v;
    }
}
