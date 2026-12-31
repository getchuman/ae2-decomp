#include "common.h"

void camera_shake_start(s32, s32, f32, f32, f32);

void camera_shake(f32 fparg0, f32 fparg1, f32 fparg2, s32 arg0) {
    camera_shake_start(arg0, 0, fparg0, fparg1, fparg2);
}
