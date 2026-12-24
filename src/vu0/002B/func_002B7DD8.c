#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s128 func_001B79C0(s32);
void func_001C9108(s32, f32);
void func_001C9550(s32, s128);
s128 func_00286FC8(s128, s128, s128, s32, s128);
s32 func_0028EBD8(s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s128 func_002AE690(s32, s32);
s32 func_002AFAE8(s32, s32);
s32 func_002C35C8(void);

extern s32 D_003E01C4[];
extern M2C_UNK D_0051F860[];

static inline s128 func_002AE690_inline(s32 a0, s32 a1) {
    return func_002AE690(a0, a1);
}

static inline s128 func_001B79C0_inline(s32 a0) {
    return func_001B79C0(a0);
}

static inline s32 func_002AFAE8_inline(s32 a0, s32 a1) {
    return func_002AFAE8(a0, a1);
}

static inline void func_0029BDD8_inline(s32 a0, s32 a1, s32 a2, s32 a3, f32 a4) {
    func_0029BDD8(a0, a1, a2, a3, a4);
}

void func_002B7DD8(s32 arg0) {
    f32 tmp38_4;
    f32 tmp28;
    f32 tmp39;
    f32 tmp24;
    s32 tmp9;
    s8 tmp66;
    f32 tmp38;
    s32 tmp87;
    f32 var_f12;
    s128 temp_s0;
    s32 var_a1;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x364);
    if (temp_v1 == 0x16) {
        func_002AE690(arg0, 5);
        goto block_7;
    }
    if (temp_v1 == 0x17) {
        func_002AFAE8_inline(arg0, 0);
    }
block_7:
    tmp38_4 = M2C_MEMBER(arg0, f32 *, 0x8A4);
    M2C_MEMBER(arg0, f32 *, 0xA20) = (f32) (tmp38_4 + 1000.0f);
    tmp39 = M2C_MEMBER(arg0, f32 *, 0x570);
    M2C_MEMBER(arg0, f32 *, 0x570) = (f32) (tmp39 * 0.9f);
    tmp24 = M2C_MEMBER(arg0, f32 *, 0x578);
    M2C_MEMBER(arg0, f32 *, 0x578) = (f32) (tmp24 * 0.7f);
    if (M2C_MEMBER(arg0, s8 *, 0xC4D) != 0) {
        M2C_MEMBER(arg0, s8 *, 0xC4D) = 0;
        temp_s0 = M2C_MEMBER(arg0, VecUnion *, 0xBB0).v;
        func_001C9550(0x70003210, M2C_MEMBER(arg0, s128 *, 0x8E0));
        func_001C9108(0x70003250, M2C_MEMBER(arg0, f32 *, 0xA30));
        mat_mul(0x70003210, 0x70003210, 0x70003250);
        func_00286FC8(M2C_FIELD((void *)D_0051F860, s128 *, 0), temp_s0, vec_normalize(mat_apply(0x70003210, vec_axis_z())), 3, vec_set(40.0f, 100.0f, 0.0f, 0.0f));
        func_001B79C0(0x8D4);
        func_001B79C0_inline(0x65);
    }
    temp_v1_2 = M2C_MEMBER(arg0, s32 *, 0x510);
    if (temp_v1_2 != 0x9A) {
        if ((u32) (temp_v1_2 - 0x98) < 2U) {
            tmp28 = M2C_MEMBER(arg0, f32 *, 0x8F0);
            M2C_MEMBER(arg0, f32 *, 0x8F0) = (f32) (tmp28 * 0.96f);
            tmp66 = M2C_MEMBER(arg0, s8 *, 0x538);
            M2C_MEMBER(arg0, f32 *, 0x8F8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F8) * 0.96f);
            if (tmp66 == 0) {
                return;
            }
            M2C_MEMBER(arg0, u32 *, 0x364) = -1;
            func_002AE690(arg0, 5);
            return;
        }
        if (!(D_003E01C4[0] & 4)) {
            return;
        }
        tmp87 = func_0028EBD8(3);
        if (tmp87 != 0 || func_002C35C8() != 0 || M2C_MEMBER(arg0, s8 *, 0xC4D) != 0) {
            return;
        }
        if (M2C_MEMBER(arg0, s32 *, 0x364) == 0xA) {
            func_002AE690_inline(arg0, 0);
        }
        tmp9 = M2C_MEMBER(arg0, s32 *, 0x97C);
        if (tmp9 != 0) {
            var_a1 = 0x9A;
            var_f12 = 1.0f;
        } else {
var_a1 = M2C_MEMBER(arg0, s8 *, 0x56B) == 0 ? 0x98 : 0x99;
            var_f12 = 1.8f;
        }
        func_0029BDD8_inline(arg0, var_a1, 1, 0, var_f12);
        M2C_MEMBER(arg0, s8 *, 0xC4D) = 1;
    }
    return;
}
