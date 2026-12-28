#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "script_stack.h"
s32 func_001B79C0(s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
void func_0029B688(s32, s128, f32);
void func_0029BC90(s32, s32, s32, f32);
s32 func_002A11F0(s32, s32, f32, f32, f32, f32);

extern s32 D_003E01C4[];
typedef struct { f32 f0; u8 p0[0x4]; f32 f8; u8 p1[0x4]; } T004D5330;
extern T004D5330 D_004D5330;
extern M2C_UNK D_004D54A8[];
extern f32 D_00535940;

static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

void func_002A1578(s32 arg0) {
    u8 sp[0x80];
    VecUnion lower;
    VecUnion upper;
    s8 *offsets;
    f32 temp_f0;
    f32 frame;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f20;
    f32 step;
    f32 temp_f21;
    f32 limit;
    f32 temp_f23;
    f32 temp_f2;
    /* Matching devices: keep the two zero values separate and hold the
       shifted object address across all five probes. The memory barrier
       preserves the order of the two component stores before normalization. */
    register f32 zero2 __asm__("$f21");
    register f32 z __asm__("$f0");
    register f32 fade __asm__("$f12");
    s128 start;
    s128 temp_a2_2;
    s128 temp_a2_4;
    s128 fraction;
    s128 temp_v0_2;
    s128 temp_v0_4;
    s128 temp_v0_7;
    s32 *results;
    s32 matrix;
    s32 temp_v0_3;
    s32 mode;
    s32 remaining;
    s32 var_s1;
    s8 var_v0;
    void *temp_a0_2;
    register void *dst __asm__("$5");
    register u64 shiftedObject __asm__("$22");
    register s32 second __asm__("$23");
    void *temp_a3;

    register f32 zero __asm__("$f24") = 0.0f;
    var_s1 = arg0 + 0x790;
    temp_a3 = M2C_MEMBER(arg0, void **, 0x7D0);
    script_begin();
    script_push(0);
    script_push(script_int((s32) (sp + 0x40)));
    temp_a2_2 = (s128) 0;
    limit = 1.0f - (13.487498f / M2C_MEMBER(arg0, f32 *, 0x9E8));
    SCRIPT_RECEIVER(temp_a3)(temp_a3, 0xE, temp_a2_2);
    script_end();
    dst = (void *)var_s1;
    mat_copy(dst, (sp + 0x40));
    offsets = (void *)D_004D54A8;
    temp_f20 = 4.9999996f;
    shiftedObject = (u64)arg0 << 32;
    second = (s32)sp + 0x10;
    M2C_MEMBER(arg0, VecUnion *, 0x8A0).v = M2C_MEMBER(sp, s128 *, 0x70);
    temp_f23 = -2.9999998f;
    matrix = arg0 + 0x790;
    temp_f21 = 16.249999f;
    results = (s32 *)(sp + 0x20);
    remaining = 4;
    do {
        lower.v = vec_unit_w();
        lower.f[1] = temp_f20;
        lower.f[2] = temp_f23;
        lower.f[0] = M2C_MEMBER(offsets, f32 *, 0) * temp_f20;
        temp_v0_2 = lower.v;
        upper.v = temp_v0_2;
        upper.f[1] = temp_f21;
        start = mat_apply((void *)var_s1, temp_v0_2);
        __asm__("" : "+r"(shiftedObject));
        var_s1 = matrix;
        M2C_MEMBER(results, s32 *, 0) = func_001D3CE0(start, mat_apply((void *)matrix, upper.v), (s32) sp, second, 7, shiftedObject >> 32);
        remaining -= 1;
        results = (s32 *)((s8 *)results + 4);
        offsets = (s8 *)((s8 *)offsets + 4);
    } while (remaining >= 0);
    if (0.2f < float_abs(D_004D5330.f8)) {
        goto block_4;
    }
    goto block_25;
block_4:
    temp_f2 = M2C_MEMBER(arg0, f32 *, 0x9F0);
    zero2 = 0.0f;
    __asm__("" : "+f"(zero2));
    step = temp_f2 * -D_004D5330.f8;
    if (step > zero2) {
        goto block_7;
    }
    goto block_19;
block_7:
    if (M2C_MEMBER(arg0, s32 *, 0x510) == 0x6C) {
        goto block_10;
    }
    func_0029BC90(arg0, 0x6C, 8, 0.5f);
block_10:
    M2C_MEMBER(arg0, f32 *, 0x534) = (f32) (D_00535940 + 0.8f);
    frame = M2C_MEMBER(arg0, f32 *, 0x524);
    if (!(frame < 16.5f)) {
        goto block_12;
    }
    step = step * ((frame / M2C_MEMBER(arg0, f32 *, 0x52C)) * 3.0f);
    goto block_13;
block_12:
    step = zero2;
block_13:
    if (M2C_MEMBER(sp, s32 *, 0x24) != 0) {
        goto block_27;
    }
    if (M2C_MEMBER(sp, s32 *, 0x28) != 0) {
        goto block_27;
    }
    if (M2C_MEMBER(sp, s32 *, 0x2C) != 0) {
        goto block_27;
    }
    M2C_MEMBER(arg0, f32 *, 0xA00) = 0.0f;
    M2C_MEMBER(arg0, f32 *, 0x9EC) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9EC) + step);
    if (M2C_MEMBER(arg0, s8 *, 0x53A) == 0) {
        goto block_27;
    }
    M2C_MEMBER(arg0, s8 *, 0x53A) = 0;
    func_001B79C0(0xD1);
    goto block_27;
block_19:
    temp_f0 = float_clamp(M2C_MEMBER(arg0, f32 *, 0xA00) + (step * 0.1f), -temp_f2, zero2);
    M2C_MEMBER(arg0, f32 *, 0xA00) = temp_f0;
    M2C_MEMBER(arg0, f32 *, 0x9EC) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9EC) + temp_f0);
    func_0029BC90(arg0, 0x6D, 0xC, 0.5f);
    if (M2C_MEMBER(arg0, s8 *, 0x53A) == 0) {
        if (!(M2C_MEMBER(arg0, f32 *, 0x9EC) <= zero)) {
            goto block_29;
        }
        temp_v0_3 = M2C_MEMBER(arg0, s32 *, 0x9E4) + 1;
        M2C_MEMBER(arg0, s32 *, 0x9E4) = temp_v0_3;
        if (temp_v0_3 < 0xB) {
            goto block_28;
        }
        func_001B79C0(0xB0);
        fade = 0.0f;
        mode = 2;
        goto block_44;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x518) < 6) {
        if (!(M2C_MEMBER(arg0, f32 *, 0x9EC) <= zero)) {
            goto block_29;
        }
        temp_v0_3 = M2C_MEMBER(arg0, s32 *, 0x9E4) + 1;
        M2C_MEMBER(arg0, s32 *, 0x9E4) = temp_v0_3;
        if (temp_v0_3 < 0xB) {
            goto block_28;
        }
        func_001B79C0(0xB0);
        fade = 0.0f;
        mode = 2;
        goto block_44;
    }
    M2C_MEMBER(arg0, s8 *, 0x53A) = 0;
    func_001B79C0(0xD1);

    if (!(M2C_MEMBER(arg0, f32 *, 0x9EC) <= zero)) {
        goto block_29;
    }
    temp_v0_3 = M2C_MEMBER(arg0, s32 *, 0x9E4) + 1;
    M2C_MEMBER(arg0, s32 *, 0x9E4) = temp_v0_3;
    if (temp_v0_3 < 0xB) {
        goto block_28;
    }
    func_001B79C0(0xB0);
    fade = 0.0f;
    mode = 2;
    goto block_44;
block_25:
    if (M2C_MEMBER(arg0, s32 *, 0x510) == 0x6B) {
        goto block_27;
    }
    func_0029BC90(arg0, 0x6B, 8, 0.5f);
block_27:
    M2C_MEMBER(arg0, s32 *, 0x9E4) = 0;
block_28:
block_29:
    if (!(0.9f < float_abs(D_004D5330.f0))) {
        goto block_35;
    }
    if (!(D_004D5330.f0 > 0.0f)) {
        goto block_32;
    }
    if (M2C_MEMBER(sp, s32 *, 0x20) == 0) {
        goto block_34;
    }
block_32:
    if (!(D_004D5330.f0 < 0.0f)) {
        goto block_35;
    }
    if (M2C_MEMBER(sp, s32 *, 0x30) != 0) {
        goto block_35;
    }
block_34:
    M2C_MEMBER(arg0, f32 *, 0x9F8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9F8) + (M2C_MEMBER(arg0, f32 *, 0x9FC) * D_004D5330.f0));
block_35:
    z = M2C_MEMBER(arg0, f32 *, 0x9F8) + 1.0f;
    M2C_MEMBER(arg0, f32 *, 0x9F8) = float_mod(z, 1.0f);
    temp_f0_3 = float_clamp(M2C_MEMBER(arg0, f32 *, 0x9EC), zero, limit);
    M2C_MEMBER(arg0, f32 *, 0x9EC) = temp_f0_3;
    if (!(temp_f0_3 > zero)) {
        goto block_39;
    }
    if (!(temp_f0_3 < limit)) {
        goto block_39;
    }
    if (D_004D5330.f8 == 0.0f) {
        goto block_39;
    }
    temp_f1 = M2C_MEMBER(arg0, f32 *, 0xFE0) + (D_004D5330.f8 * 0.01f);
    M2C_MEMBER(arg0, f32 *, 0xFE0) = temp_f1;
    M2C_MEMBER(arg0, f32 *, 0xFE0) = float_clamp(temp_f1, -1.0f, 1.0f);
    goto block_40;
block_39:
    M2C_MEMBER(arg0, f32 *, 0xFE0) = (f32) (M2C_MEMBER(arg0, f32 *, 0xFE0) * 0.95f);
block_40:
    temp_f0_4 = M2C_MEMBER(arg0, f32 *, 0x9EC);
    var_v0 = 1;
    if (temp_f0_4 == limit) {
        goto block_42;
    }
    var_v0 = 0;
block_42:
    M2C_MEMBER(arg0, s8 *, 0x9D8) = var_v0;
    temp_v0_4 = (s128) 0;
    M2C_MEMBER(arg0, VecUnion *, 0x9A0).v = temp_v0_4;
    M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = temp_v0_4;
    if (!(D_003E01C4[0] & 0xA00)) {
        goto block_46;
    }
    func_001B79C0(0xB0);
    fade = 0.0f;
    mode = 0;
block_44:
    func_002A11F0(mode, 0, fade, fade, fade, fade);
    return;
block_46:
    fraction = script_float(temp_f0_4);
    temp_a0_2 = M2C_MEMBER(arg0, void **, 0x7D0);
    script_begin();
    script_push(fraction);
    script_push(script_float(M2C_MEMBER(arg0, f32 *, 0x9F8)));
    temp_a2_4 = (s128) 0;
    SCRIPT_RECEIVER(temp_a0_2)(temp_a0_2, 0xF, temp_a2_4);
    script_end();
    temp_v0_7 = mat_apply((void *)matrix, vec_axis_z());
    upper.v = temp_v0_7;
    z = 0.0f;
    upper.f[1] = z;
    __asm__ volatile("" ::: "memory");
    upper.f[3] = z;
    func_0029B688(arg0, vec_normalize(upper.v), 1.5707961f);
    return;
}
