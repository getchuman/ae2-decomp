#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 direction_from_angles(s128);
void object_set_position(s32, s128);
void object_set_direction(s32, s128);
void func_001DA8D0(s32, s32);
void move_path_set_param(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
void func_00338140(s32, s32, s32);
void func_0033BE60(s32, s32);
void arr_unhide(s32);

void func_00338F00(s32 arg0, s32 arg1) {
    f32 angle;
    f32 direction;
    f32 limit;
    f32 time;
    s128 zero;
    s128 turn;
    s128 forward;
    s128 heading;
    s32 path;
    s32 sound;

    zero = (s128) 0;
    M2C_FIELD(arg1, s128 *, 0x90) = zero;
    heading = M2C_FIELD(arg1, s128 *, 0x40);
    angle = low_float(prot3w(heading));
    M2C_FIELD(arg1, s128 *, 0) = (s128) M2C_FIELD(arg1, s128 *, 0x20);
    M2C_FIELD(arg1, s128 *, 0xA0) = zero;
    M2C_FIELD(arg1, s128 *, 0x80) = (s128) M2C_FIELD(arg1, s128 *, 0x60);
    M2C_FIELD(arg1, f32 *, 0x70) = angle;
    M2C_FIELD(arg1, f32 *, 0xC4) = 1.0f;
    M2C_FIELD(arg1, s128 *, 0x10) = heading;
    M2C_FIELD(arg1, s32 *, 0xB0) = 0;
    M2C_FIELD(arg1, s32 *, 0xB4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2B4) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x2AC) != 0) {
        M2C_FIELD(arg1, s32 *, 0x2B4) = 8;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2A4) != 0) {
        M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 0x10);
    }
    sound = M2C_FIELD(arg1, s32 *, 0x260);
    M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) & 0x60000000) | 0x01000400);
    M2C_FIELD(arg1, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C4) = 0x19;
    M2C_FIELD(arg1, s32 *, 0x2C8) = 0x19;
    M2C_FIELD(arg1, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg1, s32 *, 0x354) = 0;
    M2C_FIELD(arg1, s32 *, 0x358) = 0;
    M2C_FIELD(arg1, s32 *, 0x360) = 0;
    M2C_FIELD(arg1, s32 *, 0x364) = 0;
    M2C_FIELD(arg1, s32 *, 0x36C) = 0;
    if ((sound >= 0) && (M2C_FIELD(arg1, s32 *, 0x2E0) == 0)) {
        arr_unhide(sound);
    }
    M2C_FIELD(arg1, s128 *, 0x230) = vec_unit_w();
    mat_identity((void *)(arg1 + 0x1B0));
    path = M2C_FIELD(arg1, s32 *, 0xBC);
    if (path != 0) {
        time = M2C_FIELD(arg1, f32 *, 0xC8);
        limit = M2C_FIELD(arg1, f32 *, 0xD4);
        if (time > limit && time < 2.0f * limit) {
            time -= limit;
            M2C_FIELD(arg1, f32 *, 0xC4) = -1.0f;
        } else if (time >= 2.0f * limit) {
            time = 0.0f;
        }
        move_path_set_param(path, time);
        M2C_FIELD(arg1, s128 *, 0) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
        turn = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
        direction = low_float(prot3w(turn));
        M2C_FIELD(arg1, s128 *, 0x10) = turn;
        M2C_FIELD(arg1, f32 *, 0x70) = direction;
        forward = direction_from_angles(func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC)));
        M2C_FIELD(arg1, s128 *, 0x80) = pcpyld(prot3w(ppacw(1.0f, forward)), forward);
    }
    func_0033BE60(arg0, arg1);
    func_00338140(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x3B4));
    object_set_position(arg0, M2C_FIELD(arg1, s128 *, 0));
    object_set_direction(arg0, mat_apply((void *)arg1 + 0x170, vec_axis_z()));
    func_001DA8D0(arg0, M2C_FIELD(arg1, s32 *, 0x2CC));
}
