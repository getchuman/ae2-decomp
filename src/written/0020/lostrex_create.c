#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"
s32 object_find(s128);
s128 func_001DA710(s32);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA978(s32);
void func_00207C78(s32, s128, s32, u64);
void func_00208198(s32, s32);
s32 body_set_motion(s32, s128);
s32 func_00208750(s32, s128);
s32 func_00209468(s128, s128, s128, s128);

extern s128 D_00512CF0;
extern s128 D_00512D00;
extern s128 D_00512D10;
extern s128 D_00512D20;
extern s128 D_00512D30;
extern s128 D_00512D40;
extern s128 D_00512D50;
extern s128 D_00512D60;

/* Matching device: preserve the model and scale registers across
 * the inline matrix stack operations. */
s32 lostrex_create(s32 arg0, s32 arg1) {
    s128 temp_s3;
    s128 temp_s4;
    s32 temp_a0;
    s32 temp_v0;
    s32 model;
    f32 scale;
    s32 var_s1;
    u64 temp_s6;
    temp_s4 = object_position(arg0);
    temp_s3 = object_direction(arg0);
    temp_s6 = ((u32) (func_001DA978(arg0)));
    for (var_s1 = 0; var_s1 < 3; var_s1++) {
        temp_a0 = var_s1 + 2;
        ((s32 *) arg1)[var_s1] = object_find(script_arg(temp_a0));
    }
    temp_v0 = func_00209468(D_00512CF0, temp_s4, temp_s3, D_00512D00);
    M2C_FIELD(arg1, E32 *, 0x30) = temp_v0;
    model = temp_v0;
    scale = 1.25f;
    matrix_push();
    matrix_identity();
    matrix_scale(scale);
    func_00208198(model, (s32) matrix_top());
    matrix_pop();
    func_00207C78(M2C_FIELD(arg1, E32 *, 0x30), D_00512D10, 8, temp_s6);
    M2C_FIELD(arg1, s32 *, 0x100) = body_set_motion(M2C_FIELD(arg1, E32 *, 0x30), D_00512D20);
    M2C_FIELD(arg1, s32 *, 0x34) = func_00208750(M2C_FIELD(arg1, E32 *, 0x30), D_00512D30);
    M2C_FIELD(arg1, s32 *, 0x38) = func_00208750(M2C_FIELD(arg1, E32 *, 0x30), D_00512D40);
    M2C_FIELD(arg1, s32 *, 0x3C) = func_00208750(M2C_FIELD(arg1, E32 *, 0x30), D_00512D50);
    M2C_FIELD(arg1, s32 *, 0x40) = func_00208750(M2C_FIELD(arg1, E32 *, 0x30), D_00512D60);
    M2C_FIELD(arg1, s32 *, 0x44) = object_find(script_arg(0));
    {
        s128 value = func_001DA710(object_find(script_arg(1)));
        s128 zero = 0;
        M2C_FIELD(arg1, s128 *, 0x10) = value;
        M2C_FIELD(arg1, s128 *, 0x20) = zero;
        M2C_FIELD(arg1, s32 *, 0x104) = 0;
    }
    if (low_word(script_arg(5)) & 2) {
        M2C_FIELD(arg1, s32 *, 0x44) = 0;
    }
    return 0;
}
