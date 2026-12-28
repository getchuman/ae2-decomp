#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
s32 func_003189C0(s32);
s32 func_0031EE88(void);

extern M2C_UNK D_00524570[];
extern M2C_UNK D_00524580[];
extern M2C_UNK D_00524590[];
extern M2C_UNK D_005245A0[];
extern M2C_UNK D_005245B0[];
extern M2C_UNK D_005245C0[];
extern void *D_00535A80;


void func_00318F58(s32 arg0) {
    s128 temp_s0;
    s32 temp_v0;

    temp_s0 = M2C_FIELD(arg0, s128 *, 0x1A0);
    if (D_003B20A0.unk64 != 0) {
        goto block_25;
    }
    if (func_0031EE88() != 0) {
        goto block_25;
    }
    if (M2C_MEMBER(D_00535A80, s32 *, 0xC0) != 0) {
        goto block_25;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xB4) & 0x10000)) {
        goto block_9;
    }
    if (M2C_FIELD(arg0, f32 *, 0x1E0) == 0.0f) {
        goto block_9;
    }
    if (((u32) D_003B20A0.unk44 % 20U) != 0) {
        goto block_9;
    }
    if (random_below(0xA) == 0) {
        goto block_8;
    }
    func_00281290(M2C_MEMBER((void *)D_00524570, s128 *, 0), temp_s0);
block_8:
    func_002812C0(M2C_MEMBER((void *)D_00524580, s128 *, 0), temp_s0, (s128) 0, 0.6f);
block_9:
    if (M2C_FIELD(arg0, s32 *, 0xFC) != 0) {
        goto block_11;
    }
    goto block_15;
block_11:
    M2C_FIELD(arg0, VecUnion *, 0x440).v = vec_with_y(temp_s0, low_float(prot3w(temp_s0)) + 8.9999991f);
    if (((u32) D_003B20A0.unk44 % 20U) != 0) {
        goto block_25;
    }
    func_002816E0(func_00281290(M2C_MEMBER((void *)D_00524590, s128 *, 0), (s128) 0), arg0 + 0x440, 0, 0, (s128) 0);
    goto after_effect;
block_15:
    if (!(M2C_FIELD(arg0, s32 *, 0xB4) & 0x8000)) {
        goto block_18;
    }
    M2C_FIELD(arg0, VecUnion *, 0x440).v = vec_with_y(temp_s0, low_float(prot3w(temp_s0)) + 4.9999996f);
    if (((u32) D_003B20A0.unk44 % 20U) != 0) {
        goto block_25;
    }
    func_002816E0(func_00281290(M2C_MEMBER((void *)D_005245A0, s128 *, 0), (s128) 0), arg0 + 0x440, 0, 0, (s128) 0);
    goto after_effect;
block_18:
    M2C_FIELD(arg0, VecUnion *, 0x440).v = vec_with_y(temp_s0, low_float(prot3w(temp_s0)) + 8.9999991f);
    M2C_FIELD(arg0, f32 *, 0x450) = (f32) 0.6f;
    if (((u32) D_003B20A0.unk44 % 40U) != 0) {
        goto block_25;
    }
    temp_v0 = func_003189C0(arg0);
    if (temp_v0 == 0) {
        goto block_25;
    }
    if (temp_v0 != 1) {
        goto block_24;
    }
    func_002816E0(func_00281290(M2C_MEMBER((void *)D_005245B0, s128 *, 0), (s128) 0), arg0 + 0x440, 0, arg0 + 0x450, (s128) 0);
    goto after_effect;
block_24:
    func_002816E0(func_00281290(M2C_MEMBER((void *)D_005245C0, s128 *, 0), (s128) 0), arg0 + 0x440, 0, arg0 + 0x450, (s128) 0);
after_effect:
    /* Matching device: keep effect registration as ordinary calls. */
    __asm__("" : "+r"(arg0));
block_25:
    return;
}
