#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
void func_00223480(s32, ...);
void func_00244E88(s32);
void func_00243608(s32);
void func_00245A10(s32);
extern M2C_UNK D_0051A060[];

static inline void func_00245A10_inline(s32 a0) {
    func_00245A10(a0);
}

static inline void func_00244E88_inline(s32 a0) {
    func_00244E88(a0);
}

void func_00245860(s32 arg0) {
    s32 tmp20;
    s32 tmp74_3_4;
    f32 tmp24;
    s32 tmp32;
    s32 tmp74_3;
    s32 tmp74;
    s128 tmp88;
    f32 tmp83;
    s128 tmp77;
    s128 tmp49;
    s32 arg0_ = arg0;
    VecUnion v;

    tmp74_3_4 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (tmp74_3_4) {
    case 0:
        func_00223480((s32) (void *)D_0051A060);
        func_00244E88(arg0_);
        break;
    case 1:
        func_00244E88_inline(arg0_);
        func_00243608(arg0_);
        tmp32 = M2C_MEMBER(arg0_, s32 *, 0x1C0);
        if (0 < tmp32) {
            func_00245A10_inline(arg0_);
        }
        break;
    }
    tmp20 = M2C_MEMBER(arg0_, s32 *, 0x144);
    if (tmp20 == 0) {
        tmp88 = vec_set(0.875f, 0.185f, 0.0f, 0.0f);
        M2C_FIELD(arg0, VecUnion *, 0x40).v = tmp88;
        M2C_MEMBER(arg0_, f32 *, 0x24) = 0.0f;
    } else if (M2C_MEMBER(arg0_, s32 *, 0x144) == 1) {
        M2C_MEMBER(arg0_, s128 *, 0x40) = vec_set(0.875f, 0.185f, 0.0f, 0.0f);
        M2C_FIELD(arg0, f32 *, 0x24) = 1.0f;
    } else if (M2C_MEMBER(arg0, u32 *, 0x144) == 2) {
        tmp77 = vec_set(0.71f, 0.23f, 0.0f, 0.0f);
        M2C_MEMBER(arg0_, VecUnion *, 0x40).v = tmp77;
        M2C_MEMBER(arg0, f32 *, 0x24) = 1.42f;
    }
    v.v = (vec_sub((M2C_MEMBER(arg0, VecUnion *, 0x40).v), M2C_MEMBER(arg0_, VecUnion *, 0x30).v));
    tmp49 = M2C_MEMBER(arg0_, VecUnion *, 0x30).v;
    v.f[0] *= 0.1f;
    v.f[1] *= 0.1f;
    M2C_MEMBER(arg0, VecUnion *, 0x30).v = vec_add(tmp49, v.v);
    tmp83 = M2C_MEMBER(arg0_, f32 *, 0x24);
    tmp24 = M2C_MEMBER(arg0_, f32 *, 0x20);
    M2C_MEMBER(arg0_, f32 *, 0x20) += (tmp83 - tmp24) * 0.076923073f;
}
