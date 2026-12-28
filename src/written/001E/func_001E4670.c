#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"
s32 func_00192458(s32, s128, f32);
s32 func_001A2BE0(s128);
s128 func_001DA880(s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_001DA8C0(s32, s32);
s32 func_001DA978(s32);
s32 func_001DABD0(s128, s128, s128, s128);
s32 func_00202290(s32, s128);
void func_00207B78(s32, s128, f32);
void func_00207C78(s32, s128, s32, s64);
void func_00207D48(s32, s32);
void func_00208198(s32, s32);
s32 func_00208750(s32, s128);
s32 func_00209468(s128, s128, s128, s128);
s32 func_00281A30(s32);
void func_00281BA0(s32, f32, f32);
s128 func_00359478(s32);

extern ScriptValue D_005117C0;
extern ScriptValue D_005117D0;
extern ScriptValue D_005117E0;
extern ScriptValue D_005117F0;
extern ScriptValue D_00511800;
extern ScriptValue D_00511810;
extern ScriptValue D_00511820;
extern ScriptValue D_00511830;
typedef struct { u8 p0[0x10]; f32 f10; f32 f14; u8 p1[0x18]; s32 f30; } T00553730;
extern T00553730 D_00553730;
extern f32 D_00553748[];

static inline s32 spawn(s128 zero, s128 a, s128 b, s32 who, s32 index) {
    script_begin();
    script_push(script_int(who));
    script_push(script_int(index));
    return func_001DABD0(zero, D_005117C0.q, a, b);
}

s32 func_001E4670(s32 arg0, s32 arg1) {
    s128 temp_s1;
    s128 temp_s2;
    s128 temp_s2_2;
    s32 temp_a0;
    s32 temp_s3;
    s32 temp_v0, model;
    f32 scale;
    s32 temp_v0_2;
    s64 temp_fp;
    s128 temp_s0_2x;
    s128 temp_a0_5x;

    s32 slot = low_word(script_arg(0));
    temp_s3 = func_001DA978(arg0);
    temp_fp = ((u32) (func_001DA978(arg0)));
    temp_s2 = func_001DA888(arg0);
    temp_s1 = func_001DA898(arg0);
    if (func_001A2BE0(func_001DA880(arg0)) != 0) {
        return -1;
    }
    func_001DA8C0(arg0, 2);
    M2C_MEMBER(temp_s3, f32 *, 0x48) = (f32) D_00553730.f10;
    temp_a0 = M2C_MEMBER(((slot * 4) + (void *)&D_003B20A0), s32 *, 0xA8);
    M2C_MEMBER(arg1, s32 *, 0) = temp_a0;
    M2C_MEMBER(temp_s3, f32 *, 0x4C) = (f32) (2.0f * D_00553730.f10);
    M2C_MEMBER(arg1, E32 *, 4) = func_00202290(temp_a0, temp_s2);
    M2C_MEMBER(arg1, s32 *, 0x20) = (s32) D_00553730.f30;
    M2C_MEMBER(arg1, s32 *, 0x24) = 0;
    M2C_MEMBER(arg1, s32 *, 0x28) = 0;
    M2C_MEMBER(arg1, s32 *, 0x2C) = 0;
    M2C_MEMBER(arg1, s32 *, 0x30) = 0;
    M2C_MEMBER(arg1, s32 *, 0x34) = 0;
    M2C_MEMBER(arg1, s32 *, 0x38) = 0;
    M2C_MEMBER(arg1, s32 *, 0x3C) = 0;
    temp_v0 = func_00209468(D_005117D0.q, temp_s2, temp_s1, D_005117E0.q);
    M2C_MEMBER(arg1, E32 *, 0x40) = temp_v0;
    M2C_MEMBER(arg1, s32 *, 0x44) = func_00208750(temp_v0, D_005117F0.q);
    M2C_MEMBER(arg1, s32 *, 0x48) = func_00208750(M2C_MEMBER(arg1, E32 *, 0x40), D_00511800.q);
    M2C_MEMBER(arg1, E32 *, 0x4C) = func_00208750(M2C_MEMBER(arg1, E32 *, 0x40), D_00511810.q);
    model = M2C_MEMBER(arg1, E32 *, 0x40);
    scale = D_00553730.f14;
    matrix_push();
    matrix_identity();
    matrix_scale(scale);
    /* Encourage GCC to hoist the two constant script arguments. */
    (void) script_int(0);
    func_00208198(model, (s32) matrix_top());
    matrix_pop();
    func_00207B78(M2C_MEMBER(arg1, E32 *, 0x40), (s128) 0, D_00553748[0]);
    func_00207C78(M2C_MEMBER(arg1, E32 *, 0x40), D_00511820.q, 0x20, temp_fp);
    func_00207C78(M2C_MEMBER(arg1, E32 *, 0x40), D_00511830.q, 8, temp_fp);
    func_00207D48(M2C_MEMBER(arg1, E32 *, 0x40), 0);
    (void) script_int(1);
    temp_v0_2 = func_00281A30(2);
    M2C_MEMBER(arg1, s32 *, 0x50) = temp_v0_2;
    func_00281BA0(temp_v0_2, 0.1f, 1.0f);
    M2C_MEMBER(arg1, s32 *, 0x54) = func_00192458(0x24C4, temp_s2, 2.5f);
    func_00359478(arg1 + 0x60);
    M2C_MEMBER(arg1, s128 *, 0x100) = temp_s2;
    M2C_MEMBER(arg1, s128 *, 0xF0) = temp_s2;
    temp_s2_2 = func_001DA888(arg0);
    temp_a0_5x = func_001DA898(arg0);
    M2C_MEMBER(arg1, s32 *, 0xE0) = spawn((s128)0, temp_s2_2, temp_a0_5x, arg0, 0);
    script_end();
    temp_s0_2x = func_001DA888(arg0);
    temp_a0_5x = func_001DA898(arg0);
    M2C_MEMBER(arg1, E32 *, 0xE4) = spawn((s128)0, temp_s0_2x, temp_a0_5x, arg0, 1);
    script_end();
    M2C_MEMBER(arg1, s32 *, 8) = -1;
    return 0;
}
