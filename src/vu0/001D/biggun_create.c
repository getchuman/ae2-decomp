#include "common.h"
#include "script_stack.h"
#include "m2c_macros.h"
#include "mmi.h"
f32 float_atan(f32);
s32 object_find(s128);
s128 object_position(s32);
s128 object_direction(s32);
void object_set_flags(s32, s32);
void func_00345418(s32, s32);
s32 arr_add(s128);

extern s128 D_005032B0;

static inline s128 object_direction_inline(s32 a0) {
    return object_direction(a0);
}

static inline s32 object_find_inline(s128 a0) {
    return object_find(a0);
}

static inline void func_00345418_inline(s32 a0, s32 a1) {
    func_00345418(a0, a1);
}

static inline s128 object_position_inline(s32 a0) {
    return object_position(a0);
}

s32 biggun_create(s32 arg0, s32 arg1) {
    s32 arg1_ = arg1;
    f32 var_f1_6;
    s128 temp_v0_5_2_9;
    s128 temp_v0_5_2;
    f32 temp_a0_7;
    s128 temp_v0_5;
    f32 temp_a0;
    f32 var_f1;
    s128 temp_v0;
    s128 temp_v1;
    f32 temp_f21;
    s32 temp_v0_2;
    f32 temp_f21_8;
    object_set_flags(arg0, 1);
    M2C_FIELD(arg1_, VecUnion *, 0).v = object_position_inline(arg0);
    temp_v0_5_2_9 = object_direction_inline(arg0);
    var_f1_6 = 1.5707963f;
    temp_a0_7 = low_float(pcpyud_a0(temp_v0_5_2_9));
    temp_f21_8 = low_float(temp_v0_5_2_9);
    if (temp_a0_7 == 0.0f) {
        if (temp_f21_8 < 0.0f) {
            var_f1_6 = -1.5707963f;
        }
    } else {
        var_f1_6 = float_atan(temp_f21_8 / temp_a0_7);
        if (0.0f > temp_a0_7) {
            if (temp_f21_8 < 0.0f) {
                var_f1_6 += -3.1415926f;
            } else {
            var_f1_6 += 3.1415926f;
            }
        }
    }
    M2C_MEMBER(arg1_, f32 *, 0x44) = var_f1_6;
    temp_v1 = (s128) 0;
    M2C_MEMBER(arg1_, u32 *, 0x30) = object_find_inline(script_arg(0));
    temp_v0_2 = arr_add(D_005032B0);
    M2C_MEMBER(arg1_, s32 *, 0x34) = temp_v0_2;
    M2C_MEMBER(arg1_, s32 *, 0x4C) = -1;
    M2C_MEMBER(arg1_, s128 *, 0x10) = temp_v1;
    M2C_FIELD(arg1_, VecUnion *, 0x20).v = temp_v1;
    func_00345418_inline(temp_v0_2, 0);
    return 0;
}
