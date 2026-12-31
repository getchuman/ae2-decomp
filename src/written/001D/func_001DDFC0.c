#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "game.h"
s32 func_001D2D68(s128, s128, s32, s32);
s32 object_find(s128);
s128 func_001DA710(s32);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DDD70(s32, s32, s128);
s32 region_find(s32, s128);
void func_00207C78(s32, s128, s32, s32);
s32 func_002083F0(s128);
void func_00208668(s32);
s32 func_00208750(s32, s128);
s32 func_00209468(s128, s128, s128, s128);
s32 model_find(s128);
s32 model_set_distance(s32, f32);

extern s128 D_00510EB0;
extern s128 D_00510EC0;
extern s128 D_00510ED0;
extern s128 D_00510EE0;
extern s128 D_00510EF0;
extern s128 D_00510F00;
extern s128 D_00510F10;

void func_001DDFC0(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s128 temp_v0_2;
    s128 var_s0;
    s128 var_s2;
    s128 var_s3;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1;
    s32 var_s4;
    var_s1 = arg1;
    var_s4 = arg0;
    var_s3 = script_arg(0);
    var_s0 = object_position(arg0);
    if (func_001D2D68(vec_add(var_s0, vec_only_y((25.0f))), vec_sub(var_s0, vec_only_y((25.0f))), (s32) sp, (s32) (sp + 0x10)) == 2) {
        var_s2 = M2C_MEMBER(sp, s128 *, 0x0);
    } else {
        var_s2 = var_s0;
    }
    var_s0 = object_direction(var_s4);
    temp_v0 = func_00209468(D_00510EB0, var_s2, var_s0, D_00510EC0);
    M2C_FIELD(var_s1, s32 *, 4) = temp_v0;
    M2C_FIELD(var_s1, s32 *, 8) = func_00208750(temp_v0, D_00510ED0);
    M2C_FIELD(var_s1, s32 *, 0xC) = func_00208750(M2C_FIELD(var_s1, s32 *, 4), D_00510EE0);
    func_00207C78(M2C_FIELD(var_s1, s32 *, 4), D_00510EF0, 1, 0);
    func_00208668(M2C_FIELD(var_s1, s32 *, 4));
    model_set_distance(model_find(D_00510F00), 1500.0f);
    temp_v0_2 = func_001DA710(object_find(var_s3));
    M2C_FIELD(var_s1, s128 *, 0x10) = temp_v0_2;
    M2C_FIELD(var_s1, s32 *, 0x20) = region_find(M2C_MEMBER(&D_003B20A0, s32 *, 0xB0), temp_v0_2);
    temp_v0_3 = func_001DDD70(var_s4, M2C_FIELD(var_s1, s32 *, 0x20), vec_add(var_s2, vec_scale(var_s0, 40.0f)));
    M2C_FIELD(var_s1, s32 *, 0x40) = 0;
    M2C_FIELD(var_s1, s32 *, 0) = temp_v0_3;
    temp_v0_4 = func_002083F0(D_00510F10);
    M2C_FIELD(var_s1, s32 *, 0x48) = 0;
    M2C_FIELD(var_s1, s32 *, 0x44) = temp_v0_4;
}
