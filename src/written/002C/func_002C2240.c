#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
s32 func_00281290(s128, s128);
s32 func_002816E0(s32, s32, s32, s32, s128);
s128 func_00299FE8(s128, s128, f32);
s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B3700(s32, f32);
void func_002C2720(s32);

extern s32 D_003B20E4[];
extern M2C_UNK D_004D5310[];
extern M2C_UNK D_0051FAA0[];
extern f32 D_00535940;

/* Matching device: random_unit with the second draw transferred from v1
 * to f12 before saving the updated seed. */
static inline f32 next_unit(void) {
    f32 value;
    f32 r;
    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvsubw.x $vf1,$vf1,$vf0w\n\tqmfc2 %0,$vf1" : "=r"(r));
    value = r;
    __asm__("" : "+f"(value));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return value;
}

void func_002C2240(s32 arg0) {
    /* Matching devices: preserve register allocation for the launch,
     * direction scale and packed XZ distance calculation. */
    VecUnion sp0;
    f32 extent;
    register s128 predicted __asm__("$3");
    s128 reference;
    s32 zero;
    register s128 newXZ __asm__("$4");
    register s128 packed __asm__("$5");
    f32 current, distance;
    f32 rnd;
    f32 threshold;
    f32 width;
    s32 mode;
    s128 direction;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f3;
    f32 var_f12;
    f32 var_f21;
    f32 var_f21_2;
    s128 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;

    if (M2C_MEMBER(arg0, s32 *, 0x510) == 0x9C) {
        goto block_2;
    }
    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x97C);
    goto block_8;
block_2:
    M2C_MEMBER(arg0, f32 *, 0x8F0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F0) * 0.92f);
    M2C_MEMBER(arg0, f32 *, 0x8F8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F8) * 0.92f);
    M2C_MEMBER(arg0, f32 *, 0x570) = (f32) (M2C_MEMBER(arg0, f32 *, 0x570) * 0.6f);
    M2C_MEMBER(arg0, f32 *, 0x578) = (f32) (M2C_MEMBER(arg0, f32 *, 0x578) * 0.6f);
    M2C_MEMBER(arg0, f32 *, 0x530) = (f32) 0.4f;
    if (!(M2C_MEMBER(arg0, f32 *, 0x524) >= 4.0f)) {
        goto block_46;
    }
    var_f21 = 1.0f;
    if (M2C_MEMBER(arg0, s32 *, 0x97C) == 0) {
        goto block_6;
    }
    var_f21 = 0.4f;
block_6:
    func_002B3700(arg0, (random_unit() * 1.3f * var_f21) + var_f21);
    rnd = next_unit();
    __asm__("" : : "f"(rnd));
    func_002B3700(arg0, ((rnd * 1.3f) + 1.0f) * var_f21);
    func_0029BC90(arg0, 0x9D, 6, 1.0f);
    mode = 11;
    __asm__("" : "+r"(mode));
    M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = (s128) 0;
    M2C_MEMBER(arg0, f32 *, 0x9A4) = (f32) M2C_MEMBER(arg0, f32 *, 0x3D4);
    __asm__("" : "+r"(mode));
    M2C_MEMBER(arg0, s32 *, 0x97C) = mode;
    func_0029BBC8(arg0, 0x19);
    func_001B7AF0(M2C_MEMBER(arg0, s32 *, 0x1058));
    M2C_MEMBER(arg0, s32 *, 0x1058) = -1;
    M2C_MEMBER(arg0, s32 *, 0x1058) = func_001B79C0(0x861);
    goto block_46;
block_8:
    if (temp_v1 == 0xB) {
        goto block_12;
    }
    if (temp_v1 != 0xD) {
        goto block_42;
    block_12:
        temp_v1_2 = M2C_MEMBER(arg0, s32 *, 0x980);
        var_f21_2 = 10.0f;
        temp_f20 = M2C_MEMBER(arg0, f32 *, 0xEE4) + M2C_MEMBER(arg0, f32 *, 0x400);
        if (temp_v1_2 == 2) {
            goto block_15;
        }
        var_f21_2 = 5.9999996f;
        if (temp_v1_2 == 3) {
            goto block_16;
        }
        var_f21_2 = 10.9999991f;
    block_15:
    block_16:
        M2C_MEMBER(arg0, VecUnion *, 0x9A0).v = func_00299FE8(M2C_MEMBER(arg0, VecUnion *, 0x9A0).v, vec_scale(M2C_MEMBER((void *)D_004D5310, VecUnion *, 0).v, M2C_MEMBER(arg0, f32 *, 0x3E8)), M2C_MEMBER(arg0, f32 *, 0x3E4));
        if (D_00535940 != 0.0f) {
            goto block_18;
        }
        M2C_MEMBER(arg0, f32 *, 0x9A0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A0) * 0.96f);
        M2C_MEMBER(arg0, f32 *, 0x9A8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A8) * 0.96f);
    block_18:
        current = M2C_MEMBER(arg0, f32 *, 0x8A4);
        temp_f3 = M2C_MEMBER(arg0, f32 *, 0x9A4);
        M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = (s128) M2C_MEMBER(arg0, VecUnion *, 0x9A0).v;
        if ((temp_f20 - var_f21_2) < (current + temp_f3)) {
            goto block_22;
        }
        if (M2C_MEMBER(arg0, s8 *, 0x987) != 0) {
            goto block_21;
        }
        goto block_24;
    block_21:
    block_22:
        func_002C2720(arg0);
        goto block_25;
    block_24:
        M2C_MEMBER(arg0, f32 *, 0x9A4) = (f32) (temp_f3 - M2C_MEMBER(arg0, f32 *, 0x3D8));
    block_25:
        if (!(temp_f20 < (M2C_MEMBER(arg0, f32 *, 0x8A4) + M2C_MEMBER(arg0, f32 *, 0x8F4)))) {
            goto block_27;
        }
        M2C_MEMBER(arg0, f32 *, 0x8A4) = temp_f20;
        M2C_MEMBER(arg0, f32 *, 0x8F4) = 0.0f;
    block_27:
        var_a1 = 0x19;
        func_0029BBC8(arg0, var_a1);
    } else {
        temp_v1_3 = M2C_MEMBER(arg0, s32 *, 0x980);
        if (temp_v1_3 != 0) {
            goto block_32;
        }
        var_f12 = M2C_MEMBER(arg0, f32 *, 0x3EC);
        goto block_36;
    block_32:
        if (temp_v1_3 == 2) {
            var_f12 = M2C_MEMBER(arg0, f32 *, 0x3F0);
        } else {
            var_f12 = M2C_MEMBER(arg0, f32 *, 0x3F4);
        }
    block_36:
        temp_f0 = M2C_MEMBER(arg0, f32 *, 0x9A4) - M2C_MEMBER(arg0, f32 *, 0x3DC);
        M2C_MEMBER(arg0, f32 *, 0x9A4) = temp_f0;
        M2C_MEMBER(arg0, f32 *, 0x9A4) = float_max(temp_f0, -0.4f);
        direction = M2C_MEMBER((void *)D_004D5310, VecUnion *, 0).v;
        packed = vec_scale(direction, M2C_MEMBER(arg0, f32 *, 0x3F8));
        M2C_MEMBER(arg0, VecUnion *, 0x9A0).v = func_00299FE8(M2C_MEMBER(arg0, VecUnion *, 0x9A0).v, packed, var_f12);
        if (D_00535940 != 0.0f) {
            goto block_38;
        }
        M2C_MEMBER(arg0, f32 *, 0x9A0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A0) * 0.96f);
        M2C_MEMBER(arg0, f32 *, 0x9A8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A8) * 0.96f);
    block_38:
        temp_v0 = M2C_MEMBER(arg0, VecUnion *, 0x9A0).v;
        M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = temp_v0;
        extent = 180.0f;
        predicted = vec_add(M2C_MEMBER(arg0, VecUnion *, 0x8A0).v, temp_v0);
        /* Clear the Y component of both points before taking the distance. */
        zero = 0;
        reference = M2C_MEMBER(arg0, volatile VecUnion *, 0xEE0).v;
        packed = pextlw(zero, reference);
        newXZ = pcpyud(predicted, predicted);
        predicted = pextlw(zero, predicted);
        reference = pcpyud(reference, reference);
        reference = pcpyld(reference, packed);
        newXZ = pcpyld(newXZ, predicted);
        __asm__("" : "+r"(reference), "+r"(newXZ));
        sp0.v = vec_length(vec_sub(newXZ, reference));
        extent -= 1.9999999f;
        distance = sp0.f[0];
        threshold = 0.75f;
        if (!((extent * threshold) < distance)) {
            goto block_40;
        }
        width = extent * 0.25f;
        temp_f0_2 = float_clamp(2.0f * ((extent - distance) / width), 0.3f, 1.0f);
        M2C_MEMBER(arg0, f32 *, 0x8F0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A0) * temp_f0_2);
        M2C_MEMBER(arg0, f32 *, 0x8F8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A8) * temp_f0_2);
    block_40:
        var_a1 = 0x1A;
        M2C_MEMBER(arg0, f32 *, 0x9D0) = (f32) M2C_MEMBER(arg0, f32 *, 0x8A4);
        func_0029BBC8(arg0, var_a1);
    }
block_42:
    if (M2C_MEMBER(arg0, s32 *, 0x97C) == 0xB) {
        goto block_44;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x97C) != 0xD) {
        goto block_47;
    }
block_44:
    if (D_003B20E4[0] & 0x1F) {
        goto block_47;
    }
    func_002816E0(func_00281290(M2C_MEMBER((void *)D_0051FAA0, VecUnion *, 0).v, (s128) 0), arg0 + 0xBB0, 0, 0, vec_only_y(1.9999999f));
block_46:
block_47:
    return;
}
