#include "common.h"
#include "camera.h"
#include "camera.h"

void camera_shake_stop(void) {
    D_004D08F0.roll = 0.0f;
    D_004D08F0.shake_left = 0;
    D_004D08F0.look_shift.v = 0;
    D_004D08F0.eye_shift.v = 0;
}
