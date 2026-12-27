#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

s32 func_001D3CE0(s128, s128, void *, void *, s32, s64);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
void func_002871C0(s32);
s32 func_002C3258(s32);

extern M2C_UNK D_0051E5A0[];
extern M2C_UNK D_0051E5B0[];
extern M2C_UNK D_0051E5C0[];
extern M2C_UNK D_0051E5D0[];
extern M2C_UNK D_0051E5E0[];
extern M2C_UNK D_0051E5F0[];

void func_0028A4A8(void *arg0) {
    VecUnion sp0;
    VecUnion sp10;
    VecUnion sp20;
    VecUnion sp30;
    VecUnion sp40;
    /* Matching devices: retain the vector copies in v1 and a0 and the threshold in f1. */
    register s128 copy __asm__("$3");
    VecUnion sp50;
    void *effect;
    register f32 temp_f1 __asm__("$f1");
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    f32 var_f3;
    f32 var_f4;
    s128 temp_a1;
    register s128 var_a0 __asm__("$4");
    s128 first;
    s128 end;
    void *hit;
    void *normal;
    s32 result;
    s32 remaining;
    s32 temp_v1;
    s32 other;
    f32 var_f2x;
    f32 var_f3x;

    other = func_002C3258(0);
    if (M2C_FIELD(other, s32 *, 0x364) == 0x30) {
        goto block_36;
    }
    temp_a1 = M2C_FIELD(arg0, s128 *, 0x330);
    var_a0 = M2C_FIELD(arg0, s128 *, 0x3F0);
    sp10.v = var_a0;
    sp0.v = temp_a1;
    if (M2C_FIELD(arg0, s32 *, 0x2E4) != M2C_FIELD(arg0, s32 *, 0x2E0)) {
        goto block_9;
    }
    if (M2C_FIELD(other, s8 *, 0xA04) == 0) {
        goto block_5;
    }
    effect = (void *)D_0051E5A0;
    goto block_6;
block_5:
    effect = (void *)D_0051E5B0;
block_6:
    first = M2C_FIELD(effect, s128 *, 0);
    var_f0 = 24.0f;
    if ((u8) M2C_FIELD(other, s8 *, 0xA04) != 0) {
        goto block_8;
    }
    var_f0 = 2.0f;
block_8:
    func_002812C0(first, vec_add(temp_a1, vec_scale(M2C_FIELD(other, s128 *, 0x8F0), var_f0)), M2C_FIELD(arg0, s128 *, 0x20), (random_unit() * 0.3f) + 0.6f);
block_9:
    if (M2C_FIELD(other, s8 *, 0xA04) == 0) {
        goto block_15;
    }
    if (!(0.96f < random_unit())) {
        goto block_12;
    }
    func_00281290(M2C_FIELD((void *)D_0051E5C0, s128 *, 0), sp0.v);
block_12:
    if (!(0.96f < random_unit())) {
        goto block_19;
    }
    func_00281290(M2C_FIELD((void *)D_0051E5D0, s128 *, 0), sp0.v);
    goto block_19;
block_15:
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2E4);
    var_a0 = sp10.v;
    if (temp_v1 < 0x19) {
        goto block_20;
    }
    if (!(temp_v1 & 1)) {
        goto block_20;
    }
    var_f0 = random_unit();
    var_a0 = sp10.v;
    if (!(var_f0 < 0.4f)) {
        goto block_20;
    }
    func_002812C0(M2C_FIELD((void *)D_0051E5E0, s128 *, 0), sp0.v, (s128) 0, (M2C_FIELD(arg0, f32 *, 0x2F0) * 0.2f) + (random_unit() * 0.3f) + 0.1f);
block_19:
    var_a0 = sp10.v;
block_20:
    copy = var_a0;
    __asm__ volatile("" : "+r"(copy));
    sp20.v = vec_length(copy);
    /* Keep the threshold load between the vector spill and its scalar reload. */
    __asm__ volatile("" : : "m"(sp20));
    temp_f1 = 0.1f;
    __asm__ volatile("" : "+f"(temp_f1));
    if (!(temp_f1 < sp20.f[0])) {
        goto block_22;
    }
    var_a0 = vec_scale(copy, 0.96f);
    sp10.v = var_a0;
block_22:
    copy = var_a0;
    __asm__ volatile("" : "+r"(copy));
    end = vec_add(sp0.v, copy);
    var_a0 = sp0.v;
    hit = &sp30;
    normal = &sp40;
    /* Keep the argument setup before the collision mask. */
    __asm__ volatile("" : : "r"(var_a0), "r"(hit), "r"(normal));
    result = func_001D3CE0(var_a0, end, hit, normal, 7, 0);
    if (result != 2) {
        goto block_24;
    }
    sp0.v = vec_sub_xyz(sp30.v, sp10.v);
    goto block_25;
block_24:
    if (result == 1) {
        goto block_34;
    }
block_25:
    var_f0 = sp0.f[1];
    temp_f1 = M2C_FIELD(other, f32 *, 0xA20);
    if (!(temp_f1 < var_f0)) {
        goto block_27;
    }
    sp0.f[1] = temp_f1;
    sp50.v = sp0.v;
    sp10.f[1] = 0;
    sp50.f[1] += -1.9999999f;
    func_00281290(M2C_FIELD((void *)D_0051E5F0, s128 *, 0), sp50.v);
block_27:
    if (M2C_FIELD(other, s8 *, 0xA04) == 0) {
        goto block_29;
    }
    goto block_32;
block_29:
    if (M2C_FIELD(other, s8 *, 0x37A) == 0) {
        goto block_32;
    }
    var_f4 = (f32) M2C_FIELD(arg0, s32 *, 0x2E0);
    var_f1 = (f32) M2C_FIELD(arg0, s32 *, 0x2E4);
    var_f2x = 5.0f;
    var_f3x = 2.5f;
    M2C_FIELD(arg0, f32 *, 0x2F0) = (f32) (((1.0f - (var_f1 / var_f4)) * var_f2x) + var_f3x);
    goto decrement;
block_32:
    var_f4 = (f32) M2C_FIELD(arg0, s32 *, 0x2E0);
    var_f1 = (f32) M2C_FIELD(arg0, s32 *, 0x2E4);
    var_f2 = 8.0f;
    var_f3 = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x2F0) = (f32) (((1.0f - (var_f1 / var_f4)) * var_f2) + var_f3);
decrement:
    /* Keep the scale store before the countdown. */
    __asm__ volatile("" : : "m"(M2C_FIELD(arg0, f32 *, 0x2F0)));
    remaining = M2C_FIELD(arg0, s32 *, 0x2E4) - 1;
    M2C_FIELD(arg0, s32 *, 0x2E4) = remaining;
    if (remaining > 0) {
        goto block_35;
    }
block_34:
    func_002871C0((s32)arg0);
    return;
block_35:
    M2C_FIELD(arg0, s128 *, 0x330) = vec_add_xyz(sp0.v, sp10.v);
    M2C_FIELD(arg0, s128 *, 0x3F0) = sp10.v;
block_36:
    return;
}
