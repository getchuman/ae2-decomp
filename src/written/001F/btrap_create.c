#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"

s32 btrap_settings_find(s32, s128);
void mat_turn_y(s32, f32);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA978(s32);
s32 motion_find(s128);
s32 motion_length(s32);
s32 model_find(s128);

extern s128 D_005124B0;
extern s128 D_005124C0;
extern s128 D_005124D0;
extern s32 D_005365A8;

static inline f32 random_between(f32 low, f32 high) {
    return low + random_unit() * (high - low);
}

void btrap_create(s32 arg0, s32 arg1) {
    s32 data = btrap_settings_find(D_005365A8, script_arg(0));
    s32 spread;
    f32 angle, speed, rise;
    s128 dir, velocity;
    s32 shape;
    s128 name;
    s32 texture;
    s32 info;

    M2C_FIELD(arg1, s32 *, 0) = data;
    M2C_FIELD(arg1, u64 *, 8) = (u32) func_001DA978(arg0);
    spread = M2C_FIELD(data, s32 *, 0x18);
    angle = random_between((f32) -spread, (f32) spread);
    speed = random_between(M2C_FIELD(data, f32 *, 0x10), M2C_FIELD(data, f32 *, 0x14));
    rise = random_between(M2C_FIELD(data, f32 *, 0x1C), M2C_FIELD(data, f32 *, 0x20));
    M2C_FIELD(arg1, s128 *, 0x20) = object_position(arg0);
    M2C_FIELD(arg1, s128 *, 0x40) = vec_only_y(-M2C_FIELD(data, f32 *, 0x24));
    matrix_push();
    matrix_identity();
    matrix_rotate_y(angle * 3.1415926f * 0.0055555553f);
    dir = mat_apply(matrix_top(), object_direction(arg0));
    M2C_FIELD(arg1, s128 *, 0x30) = dir;
    velocity = vec_scale(dir, speed);
    M2C_FIELD(arg1, s128 *, 0x30) = velocity;
    M2C_FIELD(arg1, s128 *, 0x30) = vec_add(velocity, vec_only_y(rise));
    matrix_pop();
    mat_turn_y(arg1 + 0x50, random_unit() * 6.2831851f);
    shape = arg1 + 0x90;
    if (random_below(10) < 5) {
        name = D_005124B0;
    } else {
        name = D_005124C0;
    }
    M2C_FIELD(shape, s32 *, 0x44) = model_find(D_005124D0);
    texture = motion_find(name);
    M2C_FIELD(shape, s32 *, 0x4C) = 7;
    M2C_FIELD(shape, s32 *, 0x40) = texture;
    M2C_FIELD(shape, s32 *, 0x48) = 0;
    info = motion_length(texture);
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s32 *, 0x1D0) = info;
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) ((f32) M2C_FIELD(data, s32 *, 0x28) + random_between(-8.0f, 8.0f));
}
