#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9108(s32, f32);
void func_001C9178(s32, f32);
void func_001C91E8(s32, f32);
void func_001C9550(s32, s128);
void func_001C9AF0(s32, s128, s128);
void func_0026DC40(s32);
void func_0026DD10(s32);
s32 func_002C3258(s32);
void func_002C5D88(s32);
s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);
extern M2C_UNK D_0051FEC0[];
extern M2C_UNK D_0051FED0[];

void func_002C9410(s32 arg0) {
    s128 temp_s0_2;
    s128 temp_s0_3;
    s128 temp_s2;
    s128 temp_s2_2;
    s128 temp_s4;
    s128 temp_s4_2;
    s128 temp_s6;
    s128 temp_s6_2;
    s128 var_s0;
    s128 var_s0_2;
    s32 temp_s0;
    s32 temp_s3;
    void *temp_s1;

    temp_s1 = arg0 + 0x70;
    temp_s3 = func_002C3258(0);
    mat_set_scale(0x70003250, 1.25f);
    func_001C9550(0x70003210, vec_scale(M2C_MEMBER(arg0, s128 *, 0x280), -1.0f));
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    func_001C9108(0x70003250, -M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x2C));
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    func_001C91E8(0x70003250, -M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x34));
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = (s128) M2C_MEMBER(arg0, s128 *, 0x230);
    M2C_MEMBER((void *)0x70003000, f32 *, 0x244) = (f32) (M2C_MEMBER((void *)0x70003000, f32 *, 0x244) + M2C_MEMBER(arg0, f32 *, 0x598));
    mat_copy(temp_s1, 0x70003210);
    temp_s0 = arg0 + 0x70;
    M2C_MEMBER(temp_s1, s32 *, 0x44) = (s32) M2C_MEMBER(arg0, s32 *, 0x22C);
    func_0026DC40(temp_s0);
    func_0026DD10(temp_s0);
    temp_s6 = M2C_MEMBER((void *)D_0051FEC0, s128 *, 0);
    temp_s0_2 = vec_add(M2C_MEMBER(arg0, s128 *, 0x230), vec_set(0.0f, 9.9999991f, 0.0f, 0.0f));
    temp_s4 = M2C_MEMBER(func_00343410(M2C_MEMBER(temp_s1, s32 *, 0x40), temp_s6), s128 *, 0x30);
    temp_s2 = mat_apply(temp_s1, temp_s4);
    if (M2C_MEMBER(arg0, s32 *, 0x5C) != 0) {
        var_s0 = vec_normalize(vec_sub_xyz(temp_s2, vec_add(mat_apply(temp_s3 + 0x610, vec_unit_w()), vec_set(0.0f, 0.0f, 0.0f, 0.0f))));
    } else {
        var_s0 = vec_normalize(vec_sub_xyz(temp_s2, temp_s0_2));
    }
    func_001C9AF0(0x70003250, var_s0, vec_axis_y());
    M2C_MEMBER(arg0, VecUnion *, 0x5B0).v = vec_add_xyz(temp_s2, vec_scale(var_s0, 10.9999991f));
    func_001C9178(0x70003290, 1.745329f);
    mat_mul(0x70003250, 0x70003250, 0x70003290);
    func_001C9108(0x70003290, 1.5707961f);
    mat_mul(0x70003250, 0x70003250, 0x70003290);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x280).v = mat_apply(temp_s1, vec_scale_xyz(temp_s4, 0.6399999f));
    mat_inverse(0x70003290, temp_s1);
    mat_mul(0x70003250, 0x70003290, 0x70003250);
    func_00343638(M2C_MEMBER(temp_s1, s32 *, 0x40), temp_s6, 0x70003250);
    temp_s6_2 = M2C_MEMBER((void *)D_0051FED0, s128 *, 0);
    temp_s0_3 = vec_add(M2C_MEMBER(arg0, s128 *, 0x230), vec_set(0.0f, 9.9999991f, 0.0f, 0.0f));
    temp_s4_2 = M2C_MEMBER(func_00343410(M2C_MEMBER(temp_s1, s32 *, 0x40), temp_s6_2), s128 *, 0x30);
    temp_s2_2 = mat_apply(temp_s1, temp_s4_2);
    if (M2C_MEMBER(arg0, s32 *, 0x5C) != 0) {
        var_s0_2 = vec_normalize(vec_sub_xyz(temp_s2_2, ({ s128 a_ = mat_apply(temp_s3 + 0x650, vec_unit_w()); vec_add(a_, vec_set(0.0f, 0.0f, 0.0f, 0.0f)); })));
    } else {
        var_s0_2 = vec_normalize(vec_sub_xyz(temp_s2_2, temp_s0_3));
    }
    func_001C9AF0(0x70003250, var_s0_2, vec_axis_y());
    M2C_MEMBER(arg0, VecUnion *, 0x5C0).v = vec_add_xyz(temp_s2_2, vec_scale(var_s0_2, 10.9999991f));
    func_001C9178(0x70003290, 1.3962632f);
    mat_mul(0x70003250, 0x70003250, 0x70003290);
    func_001C9108(0x70003290, -1.5707961f);
    mat_mul(0x70003250, 0x70003250, 0x70003290);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x280).v = mat_apply(temp_s1, vec_scale_xyz(temp_s4_2, 0.6399999f));
    mat_inverse(0x70003290, temp_s1);
    mat_mul(0x70003250, 0x70003290, 0x70003250);
    func_00343638(M2C_MEMBER(temp_s1, s32 *, 0x40), temp_s6_2, 0x70003250);
    func_002C5D88(arg0);
}
