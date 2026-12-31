#include "common.h"
#include "script_stack.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
typedef enum {ZERO} E32;
s32 func_001DA978(s32);
s32 func_001DB958(s128);
s32 path_find(s128);
void move_path_set_param(s32, f32);
s128 func_00200518(s32);
s32 func_002007E0(s32);
s32 func_002007E8(s32);
void func_00200B30(s32, f32, f32);
s128 func_0026F558(s128, s128, s128, s32, s128);
s32 func_0026F580(void);
void camera_set_view_angle(s32, f32);
void stage_object_create(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);
void func_003387A0(s32, s32, s32);
void func_003387D8(s32, s32, s32);
s128 func_00338810(s32, s32, s32);
void func_00338978(s32, s32, s32, s32);
void func_00338AC0(s32, s32, s32);

extern s32 D_00536708;
extern s32 D_0053670C;
extern s32 D_00536710;


s128 stgcam_create(s32 arg0, s32 arg1, s128 unused) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_2;

    stage_object_create(arg0, arg1, 0);
    func_00338640(arg0, arg1, 0);
    func_00338730(arg0, arg1, 3);
    func_00338768(arg0, arg1, 4);
    func_003387A0(arg0, arg1, 6);
    func_003387D8(arg0, arg1, 7);
    func_00338810(arg0, arg1, 1);
    func_00338978(arg0, arg1, 1, 5);
    func_00338AC0(arg0, arg1, 2);
    M2C_MEMBER(arg1, f32 *, 0x3D4) = low_float(script_arg(0xA)) * 10.0f;
    M2C_MEMBER(arg1, E32 *, 0x3C8) = 0;
    M2C_MEMBER(arg1, f32 *, 0x3D8) = low_float(script_arg(0xB)) * 10.0f;
    M2C_MEMBER(arg1, f32 *, 0x3DC) = low_float(script_arg(0xC)) * 10.0f;
    M2C_MEMBER(arg1, f32 *, 0x3C0) = low_float(script_arg(0xD));
    M2C_MEMBER(arg1, f32 *, 0x3C4) = low_float(script_arg(0xE));
    M2C_MEMBER(arg1, f32 *, 0x3E0) = low_float(script_arg(0xF)) * 3.1415926f * 0.0055555553f;
    M2C_MEMBER(arg1, f32 *, 0x3E4) = low_float(script_arg(0x10)) * 3.1415926f * 0.0055555553f;
    M2C_MEMBER(arg1, f32 *, 0x460) = low_float(script_arg(0x11)) * 3.1415926f * 0.0055555553f;
    M2C_MEMBER(arg1, f32 *, 0x3CC) = low_float(script_arg(0x12));
    M2C_MEMBER(arg1, f32 *, 0x3D0) = low_float(script_arg(0x14));
    M2C_MEMBER(arg1, s128 *, 0x400) = (s128) script_arg(8);
    temp_v0_2 = func_001DB958(script_arg(9));
    M2C_MEMBER(arg1, s32 *, 0xC0) = temp_v0_2;
    if (vec_is_zero(M2C_MEMBER(arg1, s128 *, 0x270)) != 0) {
        if (temp_v0_2 != 0) {
            M2C_MEMBER(arg1, s128 *, 0x270) = (s128) M2C_MEMBER(func_001DA978(arg0), s128 *, 0);
            goto block_3;
        }
        goto block_4;
    }
block_3:
    if (M2C_MEMBER(arg1, s32 *, 0xC0) == 0) {
block_4:
        M2C_MEMBER(arg1, s32 *, 0x2E4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2E4) | 1);
    }
    M2C_MEMBER(arg1, f32 *, 0x3EC) = low_float(script_arg(0x13));
    M2C_MEMBER(arg1, s32 *, 0x424) = 0;
    D_00536710 = -3;
    D_00536708 = 0;
    D_0053670C = 0;
    M2C_MEMBER(arg1, s32 *, 0x3F0) = -1;
    if (!(M2C_MEMBER(arg1, s32 *, 0x2BC) & 1)) {
        temp_s0 = low_word(func_0026F558(M2C_MEMBER(func_001DA978(arg0), s128 *, 0), vec_add(M2C_MEMBER(arg1, s128 *, 0), vec_set(0.0f, M2C_MEMBER(arg1, f32 *, 0x3D8), 0.0f, 1.0f)), (s128) 0, 0, vec_with_word_x((s128) 0, 2)));
        camera_set_view_angle(temp_s0, M2C_MEMBER(arg1, f32 *, 0x460));
        M2C_MEMBER(arg1, s32 *, 0x3F0) = temp_s0;
    } else {
        M2C_MEMBER(arg1, s32 *, 0x3F0) = func_0026F580();
    }
    M2C_MEMBER(arg1, s128 *, 0x430) = (s128) M2C_MEMBER(arg1, s128 *, 0x80);
    if (M2C_MEMBER(arg1, s32 *, 0x2BC) & 0x60) {
        temp_s0_2 = path_find(script_arg(1));
        move_path_set_param(M2C_MEMBER(arg1, s32 *, 0xBC), M2C_MEMBER(arg1, f32 *, 0xD4));
        M2C_MEMBER(arg1, s128 *, 0x450) = func_00200518(M2C_MEMBER(arg1, s32 *, 0xBC));
        move_path_set_param(M2C_MEMBER(arg1, s32 *, 0xBC), M2C_MEMBER(arg1, f32 *, 0xC8));
        M2C_MEMBER(arg1, s128 *, 0x440) = func_00200518(M2C_MEMBER(arg1, s32 *, 0xBC));
        func_00200B30(func_002007E0(temp_s0_2), 0.0f, -1.0f);
        func_00200B30(func_002007E8(temp_s0_2), 0.0f, 1.0f);
    }
    M2C_MEMBER(arg1, s32 *, 0x2C0) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2C0) | 0x200);
    return (s128) 0;
}
