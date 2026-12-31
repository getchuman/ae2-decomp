#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* Matching device: a separate 32-bit field type preserves store ordering. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s128 direction_from_angles(s128);
s32 func_001DA978(s32);
void move_path_set_param(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
s128 func_0026F558(s128, s128, s128, s32, s128);
void camera_set_view_angle(s32, f32);
void stage_object_create(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);
void func_003387A0(s32, s32, s32);
void func_003387D8(s32, s32, s32);
s128 func_00338810(s32, s32, s32);
void func_00338978(s32, s32, s32, s32);

extern s32 D_005366E4;
extern s32 D_005366E8;
extern s32 D_005366EC;
extern s32 D_005366F4;

s128 futsaru_cam_create(s32 arg0, s32 arg1, s128 arg2) {
    s128 slot;
    f32 temp_a2_2;
    f32 temp_f0;
    f32 temp_f5;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s0;

    stage_object_create(arg0, arg1, 0);
    func_00338730(arg0, arg1, 1);
    func_00338768(arg0, arg1, 2);
    M2C_FIELD(arg1, s32 *, 0x3E8) = low_word(script_arg(3));
    func_003387A0(arg0, arg1, 5);
    func_003387D8(arg0, arg1, 6);
    func_00338810(arg0, arg1, 0);
    func_00338978(arg0, arg1, 0, 4);
    temp_f3 = low_float(script_arg(8)) * 10.0f;
    temp_f1 = low_float(script_arg(9)) * 10.0f;
    temp_f2 = low_float(script_arg(0xA)) * 10.0f;
    temp_f0 = low_float(script_arg(0xB));
    temp_f5 = low_float(script_arg(0xC));
    temp_f20 = low_float(script_arg(0xD)) * 0x1.921fb4p+1f;
    temp_a2_2 = low_float(script_arg(0xE));
    M2C_FIELD(arg1, E32 *, 0x3CC) = 0;
    M2C_FIELD(arg1, f32 *, 0x3D8) = temp_f1;
    M2C_FIELD(arg1, f32 *, 0x3C0) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0x3D0) = temp_f3;
    M2C_FIELD(arg1, f32 *, 0x3DC) = temp_f2;
    M2C_FIELD(arg1, f32 *, 0x3D4) = temp_f1;
    slot = script_arg(7);
    temp_f20_2 = temp_f20 * 0x1.6c16cp-8f;
    M2C_FIELD(arg1, f32 *, 0x3C4) = temp_f5;
    M2C_FIELD(arg1, f32 *, 0x3C8) = temp_a2_2;
    M2C_FIELD(arg1, s128 *, 0x400) = slot;
    D_005366EC = -3;
    D_005366E4 = 0;
    D_005366E8 = 0;
    M2C_FIELD(arg1, s32 *, 0x3E4) = -1;
    temp_s0 = low_word(func_0026F558(M2C_FIELD(func_001DA978(arg0), s128 *, 0),
                                    vec_add(M2C_FIELD(arg1, s128 *, 0),
                                            vec_set(0.0f, M2C_FIELD(arg1, f32 *, 0x3D8), 0.0f, 1.0f)),
                                    (s128) 0, 0, vec_with_word_x((s128) 0, 2)));
    camera_set_view_angle(temp_s0, temp_f20_2);
    M2C_FIELD(arg1, s32 *, 0x3E4) = temp_s0;
    temp_a0 = M2C_FIELD(arg1, s32 *, 0xBC);
    if (temp_a0 != 0) {
        M2C_FIELD(arg1, s128 *, 0x430) = direction_from_angles(func_002005E8(temp_a0));
    } else {
        M2C_FIELD(arg1, s128 *, 0x430) = M2C_FIELD(arg1, s128 *, 0x80);
    }
    if (M2C_FIELD(arg1, s32 *, 0x3E8) & 0x10000000) {
        D_005366F4 = M2C_FIELD(arg1, s32 *, 0x3E4);
    }
    temp_a3 = M2C_FIELD(arg1, s32 *, 0x2BC);
    M2C_FIELD(arg1, f32 *, 0x464) = (f32) 0x1.921fb4p+0f;
    M2C_FIELD(arg1, f32 *, 0x46C) = (f32) M2C_FIELD(arg1, f32 *, 0x3DC);
    M2C_FIELD(arg1, s32 *, 0x420) = 0;
    if (temp_a3 & 2) {
        M2C_FIELD(arg1, f32 *, 0x464) = (f32) 0x1.921fb4p+1f;
    }
    M2C_FIELD(arg1, f32 *, 0x468) = (f32) M2C_FIELD(arg1, f32 *, 0x464);
    M2C_FIELD(arg1, f32 *, 0x474) = 0;
    M2C_FIELD(arg1, s32 *, 0x478) = low_word(script_arg(0xF));
    M2C_FIELD(arg1, s32 *, 0x47C) = 0;
    M2C_FIELD(arg1, f32 *, 0x470) = (f32) (low_float(script_arg(0x10)) * 0x1.921fb4p+2f);
    if (temp_a3 & 0x20) {
        move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), M2C_FIELD(arg1, f32 *, 0xD4));
        M2C_FIELD(arg1, s128 *, 0x450) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
        move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), M2C_FIELD(arg1, f32 *, 0xC8));
        M2C_FIELD(arg1, s128 *, 0x440) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
    }
    return 0;
}
