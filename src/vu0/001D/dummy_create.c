#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s32 func_001C5530(s32, s32, s128);
s128 direction_from_angles(s128);
s128 func_001DA880(s32);
s128 object_position(s32);
s128 object_direction(s32);
void object_set_flags(s32, s32);
s32 func_001DA978(s32);
s32 path_find(s128);
s32 move_path_new(s32, s32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
void func_00207B78(s32, s128, f32);
void func_00207C78(s32, s128, s32, s64);
s32 func_00208750(s32, s128);
s32 func_00209468(s128, s128, s128, s128);
extern s128 D_005049B0;
extern s128 D_005049C0;
extern s128 D_005049D0;
extern s128 D_005049E0;
extern s128 D_005049F0;
extern s128 D_00504A00;
extern s128 D_00504A10;
extern s128 D_00504A20;

void dummy_create(s32 arg0, s32 arg1) {
    s128 temp_s1;
    s128 temp_v0_3;
    s128 temp_v0_6;
    s128 var_s1;
    s128 var_s3;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    u64 temp_s4;
    temp_s1 = script_arg(0);
    temp_s5 = low_word(script_arg(1));
    temp_s4 = (u32) func_001DA978(arg0);
    object_set_flags(arg0, 8);
    temp_v0 = func_001C5530(0, arg0, func_001DA880(arg0));
    M2C_FIELD(arg1, s32 *, 0) = temp_v0;
    if (temp_v0 == 0) {
        M2C_FIELD(arg1, s32 *, 0) = func_001C5530(2, arg0, D_005049B0);
    }
    if (vec_is_zero(temp_s1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x1C) = 0;
        var_s3 = object_position(arg0);
        var_s1 = object_direction(arg0);
    } else {
        temp_v0_2 = move_path_new(path_find(temp_s1), 1);
        M2C_FIELD(arg1, s32 *, 0x1C) = temp_v0_2;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        var_s3 = func_00200518(temp_v0_2);
        temp_v0_3 = func_002005E8(M2C_FIELD(arg1, s32 *, 0x1C));
        var_s1 = direction_from_angles(temp_v0_3);
    }
    temp_v0_4 = func_00209468(D_005049C0, var_s3, var_s1, D_005049D0);
    M2C_FIELD(arg1, s32 *, 0x10) = temp_v0_4;
    func_00207C78(temp_v0_4, D_005049E0, 0x68, temp_s4);
    M2C_FIELD(arg1, s32 *, 0x18) = func_00208750(M2C_FIELD(arg1, s32 *, 0x10), D_005049F0);
    if ((M2C_FIELD(arg1, s32 *, 0x1C) != 0) && !(temp_s5 & 2)) {
        temp_v0_5 = func_00209468(D_00504A00, var_s3, var_s1, D_00504A10);
        M2C_FIELD(arg1, s32 *, 0x14) = temp_v0_5;
        func_00207C78(temp_v0_5, D_00504A20, 8, temp_s4);
        func_00207B78(M2C_FIELD(arg1, s32 *, 0x14), (s128) 0, 5.0f);
    } else {
        M2C_FIELD(arg1, s32 *, 0x14) = 0;
        func_00207B78(M2C_FIELD(arg1, s32 *, 0x10), (s128) 0, 5.0f);
    }
    M2C_FIELD(arg1, s128 *, 0x30) = var_s3;
    M2C_FIELD(arg1, s128 *, 0x40) = var_s1;
    M2C_FIELD(arg1, s128 *, 0x50) = vec_axis_y();
    temp_v0_6 = (s128) 0;
    M2C_FIELD(arg1, s32 *, 0x74) = temp_s5;
    M2C_FIELD(arg1, u64 *, 8) = temp_s4;
    M2C_FIELD(arg1, s128 *, 0x60) = temp_v0_6;
    M2C_FIELD(arg1, s32 *, 0x78) = -1;
    M2C_FIELD(arg1, s32 *, 0x70) = 0;
    M2C_FIELD(arg1, s32 *, 0x7C) = 0;
}
