#include "common.h"
#include "script_stack.h"
#include "m2c_macros.h"
#include "mmi.h"
f32 func_001A2D50(f32);
s32 func_001DA650(s128);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_001DA8C0(s32, s32);
void func_00345418(s32, s32);
s32 func_00345888(s128);

extern s128 D_005032B0;

static inline s32 func_00345888_inline(s128 a0) {
    return func_00345888(a0);
}

static inline void func_001DA8C0_inline(s32 a0, s32 a1) {
    func_001DA8C0(a0, a1);
}

static inline s128 func_001DA898_inline(s32 a0) {
    return func_001DA898(a0);
}

static inline f32 func_001A2D50_inline(f32 a0) {
    return func_001A2D50(a0);
}

static inline s32 func_001DA650_inline(s128 a0) {
    return func_001DA650(a0);
}

static inline void func_00345418_inline(s32 a0, s32 a1) {
    func_00345418(a0, a1);
}

static inline s128 func_001DA888_inline(s32 a0) {
    return func_001DA888(a0);
}

s32 func_001D1F78(s32 arg0, s32 arg1) {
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
    func_001DA8C0(arg0, 1);
    M2C_FIELD(arg1_, VecUnion *, 0).v = func_001DA888_inline(arg0);
    temp_v0_5_2_9 = func_001DA898_inline(arg0);
    var_f1_6 = 1.5707963f;
    temp_a0_7 = low_float(pcpyud_a0(temp_v0_5_2_9));
    temp_f21_8 = low_float(temp_v0_5_2_9);
    if (temp_a0_7 == 0.0f) {
        if (temp_f21_8 < 0.0f) {
            var_f1_6 = -1.5707963f;
        }
    } else {
        var_f1_6 = func_001A2D50(temp_f21_8 / temp_a0_7);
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
    M2C_MEMBER(arg1_, u32 *, 0x30) = func_001DA650_inline(script_arg(0));
    temp_v0_2 = func_00345888(D_005032B0);
    M2C_MEMBER(arg1_, s32 *, 0x34) = temp_v0_2;
    M2C_MEMBER(arg1_, s32 *, 0x4C) = -1;
    M2C_MEMBER(arg1_, s128 *, 0x10) = temp_v1;
    M2C_FIELD(arg1_, VecUnion *, 0x20).v = temp_v1;
    func_00345418_inline(temp_v0_2, 0);
    return 0;
}
