#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 func_001D3428(f32, s128, s32, s32, s32);
s32 func_001DB9E0(s32);
void func_001DFEF0(s32, s128, s32);
void func_001E0DD0(s32);
s32 func_001E32F0(s32);
void func_001E3308(s32, s128, s128);
void func_001E45D0(s32);
void func_001FE938(s32);
s32 func_002020C8(s32, s128, f32);
s128 func_00207D60(s32);
s32 func_00208678(s32);
s32 func_002087A8(s32);
void func_002096A8(s32);

static inline s128 func_00207D60_inline(s32 a0) {
    return func_00207D60(a0);
}

static inline s32 func_002020C8_inline(s32 a0, s128 a1, f32 a2) {
    return func_002020C8(a0, a1, a2);
}

static inline void func_002096A8_inline(s32 a0) {
    func_002096A8(a0);
}

static inline void func_001E3308_inline(s32 a0, s128 a1, s128 a2) {
    func_001E3308(a0, a1, a2);
}

static inline s32 func_001D3428_inline(s128 a0, s32 a1, s32 a2, s32 a3, f32 a4) {
    return func_001D3428(a4, a0, a1, a2, a3);
}

static inline s32 func_002087A8_inline(s32 a0) {
    return func_002087A8(a0);
}

static inline s32 func_00208678_inline(s32 a0) {
    return func_00208678(a0);
}

static inline void func_001DFEF0_inline(s32 a0, s128 a1, s32 a2) {
    func_001DFEF0(a0, a1, a2);
}

static inline s32 func_001E32F0_inline(s32 a0) {
    return func_001E32F0(a0);
}

s32 func_001FE9F0(s32 arg0) {
    s32 tmp80;
    u32 tmp82;
    s128 temp_s7;
    u8 sp[0x100];

    s32 arg0_ = arg0;
    s128 temp_s5;
    s32 temp_a0_2;
    s32 temp_s1;
    s128 temp_s6;
    s32 temp_v0_3;
    s32 temp_v0_2;
    s32 var_s4;
    s64 tmp86;
    s32 var_s3;
    s32 var_v1;
    s64 temp_a0;
    s32 temp_v0;
    void *var_s1;
    temp_s5 = func_00207D60_inline(M2C_FIELD(arg0_, s32 *, 0x170));
    temp_s7 = mat_apply(func_002087A8_inline(M2C_MEMBER(arg0_, u32 *, 0x184)), vec_unit_w());
    tmp80 = M2C_FIELD(arg0_, s32 *, 0x190);
    temp_s6 = vec_normalize_xz(mat_apply(func_002087A8_inline(tmp80), pextuw_0b(vec_unit_w())));
    temp_v0 = func_001D3428_inline(temp_s5, 0x80, (s32) sp, 0x20, 0.0f);
    var_s4 = 0;
    var_s3 = 0;
    do {
    } while (0);
    if (temp_v0 > 0) {
        var_s1 = sp;
        loop_2:
        tmp86 = M2C_MEMBER(var_s1, u64 *, 0);
        var_s1 += 8;
        temp_a0 = ((s64) (tmp86 << 0x20)) >> 0x20;
        temp_v0_2 = func_001DB9E0((s32) tmp86);
        var_v1 = 0;
        if (!(temp_v0_2 & 2)) {
            var_s3 += 1;
            var_s4 |= temp_v0_2 & 1;
            if (var_s3 >= temp_v0) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
        block_4:
        var_v1 = var_s4;
    }
    temp_a0_2 = M2C_FIELD(arg0_, s32 *, 0x154);
    if (var_v1 == 0) {
        temp_s1 = 0;
    } else {
        temp_s1 = 0x20;
    }
    if ((temp_a0_2 == 0) || (func_002020C8_inline(temp_a0_2, temp_s5, 0.0f) == 0)) {
        temp_s1 |= 0x40;
    }
    temp_v0_3 = M2C_FIELD(arg0_, s32 *, 0x1C0);
    if (temp_v0_3 != 0) {
        M2C_FIELD(arg0_, u32 *, 0x1C0) = (s32) (temp_v0_3 - 1);
    }
    func_002096A8_inline(M2C_MEMBER(arg0_, s32 *, 0x170));
    if (func_00208678_inline(M2C_MEMBER(arg0_, s32 *, 0x170)) == 0) {
        temp_s1 = temp_s1;
    } else {
        temp_s1 = temp_s1 | 0x10;
    }
    func_001FE938(arg0_);
    func_001E0DD0(arg0_ + 0x178);
    tmp82 = M2C_FIELD(arg0_, s32 *, 0x164);
    func_001E3308_inline(tmp82, temp_s5, temp_s6);
    func_001DFEF0_inline(M2C_MEMBER(arg0_, u32 *, 0x168), temp_s7, func_001E32F0_inline(M2C_MEMBER(arg0_, u32 *, 0x164)));
    func_001E45D0(M2C_FIELD(arg0_, s32 *, 0x16C));
    return temp_s1;
}
