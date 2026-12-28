#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_00281778(s32, f32);
s32 func_002B3668(s32);
void func_002B39A8(s32, f32, f32, f32);

extern M2C_UNK D_0051F690[];
extern M2C_UNK D_0051F6A0[];

void func_002B3700(s32 arg0, f32 fparg0) {
    /* Matching device: keep the effect position in a1, its source in v1 and the mode in v0. */
    register s128 temp_a1 __asm__("$5");
    s128 temp_v0_2;
    register s128 temp_v1 __asm__("$3");
    s32 temp_v0;
    s128 effect;
    s128 lo;
    s128 hi;
    register s32 mode __asm__("$2");

    temp_v0 = func_002B3668(arg0);
    if (temp_v0 == 6) {
        goto block_4;
    }
    if (temp_v0 == 0xA) {
        goto block_3;
    }
    temp_v0_2 = M2C_FIELD(arg0, s128 *, 0x8F0);
    goto block_11;
block_3:
block_4:
    effect = M2C_FIELD((void *)D_0051F690, s128 *, 0);
    mode = D_003B20A0.unk78;
    temp_v1 = M2C_FIELD(arg0, s128 *, 0x8A0);
    hi = pcpyud(temp_v1, temp_v1);
    lo = pextlw(M2C_FIELD(arg0, f32 *, 0xA20), temp_v1);
    temp_a1 = pcpyld(hi, lo);
    if (mode == 2) {
        goto block_13;
    }
    if (D_003B20A0.unk7C == 0xC) {
        goto block_13;
    }
    if (D_003B20A0.unk7C == 0x38) {
        goto block_13;
    }
    if (D_003B20A0.unk7C == 0x3B) {
        goto block_13;
    }
    if (D_003B20A0.unk7C == 0x3C) {
        goto block_13;
    }
    func_00281778(func_00281290(effect, temp_a1), M2C_FIELD(arg0, f32 *, 0xA20));
    return;
block_11:
    func_002812C0(M2C_FIELD((void *)D_0051F6A0, s128 *, 0), vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_with_y(temp_v0_2, 0.0f)), (s128) 0, fparg0);
    func_002B39A8(arg0, 0.5f, 0.5f, 1.0f);
    return;
block_13:
    return;
}
