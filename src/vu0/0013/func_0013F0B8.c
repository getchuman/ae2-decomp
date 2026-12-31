#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 direction_between_flat(s128, s128);
s128 object_position(s32);
s128 player_place(void);
f32 direction_to_yaw(s128);
s128 func_001AD390(s128, s128, s128, s128);
s32 camera_current(void);
void func_0013B640(s32, s32);
extern s128 D_004ED820;

void func_0013F0B8(s32 arg0, s32 arg1, s128 arg2, f32 arg3) {
    s128 d;
    f32 far;

    d = direction_between_flat(object_position(arg1), player_place());
    M2C_FIELD(arg0, s32 *, 0) = 4;
    M2C_FIELD(arg0, s128 *, 0x10) = player_place();
    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
    M2C_FIELD(arg0, s128 *, 0x90) = arg2;
    M2C_FIELD(arg0, f32 *, 0xA0) = arg3;
    M2C_FIELD(arg0, f32 *, 0xA4) = 15.0f;
    M2C_FIELD(arg0, f32 *, 0xA8) = 150.0f;
    far = direction_to_yaw(d);
    M2C_FIELD(arg0, f32 *, 0x60) = far;
    M2C_FIELD(arg0, f32 *, 0x64) = 50.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(arg0, f32 *, 0x40) = far;
    M2C_FIELD(arg0, f32 *, 0x44) = 50.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0062831846f;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = 1.0471974f;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 4) = low_word(func_001AD390(D_004ED820, 0, 0, vec_words(5, 0, 0, 0)));
    M2C_FIELD(arg0, s32 *, 0x70) = camera_current();
    func_0013B640(arg0, 0);
}
