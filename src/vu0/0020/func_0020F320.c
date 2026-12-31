#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f32 camera_set_roll(s32, f32);
s32 camera_switch(s32, f32, s32);

void func_0020F320(s32 arg0) {

    camera_switch(M2C_FIELD(arg0, s32 *, 0x44), 0.0f, 0);
    if (M2C_FIELD(arg0, s32 *, 4) == 0x272B) {
        camera_set_eye(M2C_FIELD(arg0, s32 *, 0x44), vec_add(vec_add(vec_set(293.35672f, 13.0f, -108.3228f, 1.0f), vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x2C4), 0.0f, 0.0f)), M2C_FIELD(arg0, s128 *, 0x300)));
        camera_set_roll(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, f32 *, 0x2F0));
    } else {
        camera_set_eye(M2C_FIELD(arg0, s32 *, 0x44), vec_set(293.35672f, 13.0f, -108.3228f, 1.0f));
        camera_set_roll(M2C_FIELD(arg0, s32 *, 0x44), 0.0f);
    }
    camera_set_look(M2C_FIELD(arg0, s32 *, 0x44), vec_set(294.694f, 17.0f, -151.3228f, 1.0f));
}
