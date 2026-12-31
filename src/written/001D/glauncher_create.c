#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "model_scale.h"

s32 object_find(s128);
s128 object_position(s32);
s128 object_direction(s32);
void object_set_flags(s32, s32);
void func_00207C78(s32, s128, s32, s32);
s32 func_002083F0(s128);
void func_00208668(s32);
s32 func_00208750(s32, s128);
s32 func_00209468(s128, s128, s128, s128);
s32 model_find(s128);
s32 model_set_distance(s32, f32);

extern s128 D_00510CA0;
extern s128 D_00510CB0;
extern s128 D_00510CC0;
extern s128 D_00510CD0;
extern s128 D_00510CE0;
extern s128 D_00510CF0;

void glauncher_create(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s128 temp_s1;
    s128 first;
    s128 second;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;

    first = script_arg(0);
    second = script_arg(1);
    temp_s2 = low_word(script_arg(2));
    temp_s1 = object_position(arg0);
    temp_s0 = object_direction(arg0);
    object_set_flags(arg0, 1);
    temp_v0 = func_00209468(D_00510CA0, temp_s1, temp_s0, D_00510CB0);
    M2C_FIELD(arg1, s32 *, 0) = temp_v0;
    M2C_FIELD(arg1, s32 *, 4) = func_00208750(temp_v0, D_00510CC0);
    func_00207C78(M2C_FIELD(arg1, s32 *, 0), D_00510CD0, 1, 0);
    set_model_scale(M2C_FIELD(arg1, s32 *, 0), 2.5f);
    M2C_FIELD(arg1, s32 *, 0x14) = func_002083F0(D_00510CE0);
    func_00208668(M2C_FIELD(arg1, s32 *, 0));
    model_set_distance(model_find(D_00510CF0), 1500.0f);
    M2C_FIELD(arg1, s32 *, 8) = object_find(first);
    temp_v0_2 = object_find(second);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (temp_s2 & 2);
    M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
}
