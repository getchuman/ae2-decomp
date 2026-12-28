#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s128 func_002AE690(s32, s32);

extern M2C_UNK D_003E01C0[];
extern M2C_UNK D_004D5310[];
extern f32 D_00535940;

void func_0029EC18(s32 arg0) {
    /* Matching device: pin call arguments and delimit their setup so the
     * two transitions retain the original instruction scheduling. */
    register s32 six __asm__("$2");
    s32 twelve;
    register s32 two __asm__("$6");
    register f32 temp_f4 __asm__("$f4");
    register s32 one __asm__("$6");
    f32 temp_f6;
    register f32 scale __asm__("$f9");
    f32 var_f2;
    s128 var_v0;
    s32 temp_a1;
    register s32 var_a0 __asm__("$4");
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 velY;
    f32 velX;
    f32 velZ;
    register f32 frac __asm__("$f12");
    s32 active;
    register s32 status __asm__("$6");

    active = (M2C_MEMBER(arg0, u64 *, 0x498) & (0xFFFFULL << 32)) != 0;
    status = M2C_MEMBER(arg0, s32 *, 0x510);

    if (status != 0xC2) {
        goto block_21;
    }
    var_f2 = vec_x(vec_dot(M2C_MEMBER((void *)D_004D5310, s128 *, 0), M2C_MEMBER(arg0, s128 *, 0x8E0)));
    if (M2C_MEMBER(arg0, s8 *, 0x9DB) == 0) {
        goto block_3;
    }
    var_f2 = 1.0f;
block_3:
    temp_a1 = M2C_MEMBER(arg0, s32 *, 0x9DC) + 1;
    M2C_MEMBER(arg0, s32 *, 0x9DC) = temp_a1;
    if (M2C_MEMBER(arg0, s8 *, 0x9D9) != 0) {
        goto block_14;
    }
    if (active) {
        goto block_14;
    }
    if (M2C_MEMBER((void *)D_003E01C0, s8 *, 0x34) != 0) {
        goto block_7;
    }
    goto block_15;
block_7:
    if (var_f2 < 0.0f) {
        goto block_10;
    }
    goto block_15;
block_10:
    if (temp_a1 >= 0x10) {
        goto block_13;
    }
    goto block_15;
block_13:
block_14:
    frac = 0.5f;
    var_a0 = arg0;
    __asm__ volatile("" : "+f"(frac), "+r"(var_a0));
    func_0029BDD8(var_a0, 0xC, 1, 0, frac);
    six = 6;
    twelve = 0xC;
    two = 2;
    temp_f6 = M2C_MEMBER(arg0, f32 *, 0x8E0);
    temp_f4 = M2C_MEMBER(arg0, f32 *, 0x8E8);
    M2C_MEMBER(arg0, s8 *, 0xEC5) = two;
    M2C_MEMBER(arg0, s32 *, 0x364) = six;
    var_a0 = 0x1802;
    posX = (f32) (M2C_MEMBER(arg0, f32 *, 0x8A0) - (temp_f6 * 9.9999991f));
    posY = (f32) (M2C_MEMBER(arg0, f32 *, 0x8A4) - 18.249997f);
    posZ = (f32) (M2C_MEMBER(arg0, f32 *, 0x8A8) - (temp_f4 * 9.9999991f));
    velY = (f32) -0.1f;
    scale = -0.05f;
    M2C_MEMBER(arg0, s32 *, 0x97C) = twelve;
    M2C_MEMBER(arg0, s32 *, 0x980) = twelve;
    M2C_MEMBER(arg0, f32 *, 0x9A4) = velY;
    M2C_MEMBER(arg0, f32 *, 0x8A8) = posZ;
    M2C_MEMBER(arg0, f32 *, 0x8A0) = posX;
    M2C_MEMBER(arg0, f32 *, 0x8A4) = posY;
    velX = (f32) (temp_f6 * scale);
    velZ = (f32) (temp_f4 * scale);
    M2C_MEMBER(arg0, f32 *, 0x9A8) = velZ;
    M2C_MEMBER(arg0, f32 *, 0x9A0) = velX;
    M2C_MEMBER(arg0, s8 *, 0x9DB) = 0;
    M2C_MEMBER(arg0, s32 *, 0xFE4) = 0x3C;
    goto block_20;
block_15:
    if (M2C_MEMBER(arg0, s8 *, 0x9DA) != 0) {
        goto block_19;
    }
    if (M2C_MEMBER(((M2C_MEMBER(arg0, s32 *, 0x36C) * 0x90) + (void *)D_003E01C0), s32 *, 4) & 0xA00) {
        goto block_19;
    }
    if (!(D_00535940 > 0.0f)) {
        goto block_21;
    }
    if (!(var_f2 >= 0.0f)) {
        goto block_21;
    }
block_19:
    frac = 1.4f;
    one = 1;
    __asm__ volatile("" : "+r"(one), "+f"(frac));

    var_a0 = arg0;
    __asm__ volatile("" : "+r"(var_a0));
    func_0029BDD8(var_a0, 0xC3, one, 2, frac);
    M2C_MEMBER(arg0, s8 *, 0x9DB) = 0;
    M2C_MEMBER(arg0, s32 *, 0x97C) = 0;
    var_a0 = 0x1804;
block_20:
    func_001B79C0(var_a0);
    status = M2C_MEMBER(arg0, s32 *, 0x510);
block_21:
    var_v0 = (s128) 0;
    if (status != 0xC3) {
        goto block_25;
    }
    if (M2C_MEMBER(arg0, s8 *, 0x538) == 0) {
        goto block_24;
    }
    M2C_MEMBER(arg0, s8 *, 0x56B) = 0;
    func_002AE690(arg0, 0);
block_24:
    var_v0 = (s128) 0;
block_25:
    M2C_MEMBER(arg0, s128 *, 0x8F0) = var_v0;
    M2C_MEMBER(arg0, s128 *, 0x9A0) = var_v0;
    M2C_MEMBER(arg0, s8 *, 0x9D9) = 0;
    return;
}
