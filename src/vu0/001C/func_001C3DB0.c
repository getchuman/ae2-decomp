#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f32 camera_set_roll(s32, f32);

void func_001C3DB0(s32 arg0) {
    camera_set_eye(M2C_FIELD(arg0, s32 *, 0), vec_set(0.0f, 100.0f, 0.0f, 1.0f));
    camera_set_look(M2C_FIELD(arg0, s32 *, 0), vec_set(0.0f, 150.0f, 100.0f, 1.0f));
    camera_set_roll(M2C_FIELD(arg0, s32 *, 0), 0.0f);
}
