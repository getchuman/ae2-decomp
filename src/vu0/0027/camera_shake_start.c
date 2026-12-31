#include "common.h"
#include "float_minmax.h"
#include "camera.h"
#include "camera.h"
#include "version.h"

/* Starts to shake the picture, unless it shakes more than that already. */
void camera_shake_start(s32 time, s32 wait, f32 size, f32 speed, f32 roll) {
    if (time != 0 && (D_004D08F0.shake_left <= 0 || !(size < D_004D08F0.shake_size - 0.1f))) {
        speed = float_clamp(speed, 0.0f, (f32) FRAMES_DOWN(15));
        D_004D08F0.shake_left = time;
        D_004D08F0.shake_phase = 0.0f;
        D_004D08F0.shake_size = size * 0.5f;
        D_004D08F0.shake_speed = speed * 6.2831851f * (1.0f / FRAMES(60));
        D_004D08F0.shake_time = time;
        D_004D08F0.shake_wait = wait;
        D_004D08F0.shake_roll = roll;
        D_004D08F0.shake_roll_phase = 0.0f;
    }
}
