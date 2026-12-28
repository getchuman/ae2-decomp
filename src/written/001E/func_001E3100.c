#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
s32 func_001A3868(s32, s32, s32);

extern s32 D_003E0664[];
extern M2C_UNK D_005116C0[];
extern s32 D_0053479C;

s32 func_001E3100(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f20;
    f32 temp_f20_2;
    register s32 temp_s1 __asm__("$17");
    s32 var_a0;
    void *temp_s0;
    s32 advanced;
    temp_s1 = func_001A3868(0x180, (s32) (void *)D_005116C0, D_0053479C);

    advanced = D_003E0664[0] >= 3;
    /* Keep the boolean materialized before the pointer adjustment. */
    __asm__("" : : "r"(advanced));
    temp_s0 = (void *)(temp_s1 + 0x30);
    if (!advanced) {
        goto block_5;
    }
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x154);
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    M2C_FIELD(temp_s0, f32 *, 4) = (f32) 3.1415926f;
    temp_f0 = func_001A2C40(1.5707963f);
    M2C_FIELD(temp_s0, f32 *, 0xC) = temp_f20;
    M2C_FIELD(temp_s0, f32 *, 8) = temp_f0;
    M2C_FIELD(temp_s0, s64 *, 0x10) = 0;
    for (var_a0 = 0; var_a0 < 8; var_a0++) {
        ((struct { u8 h[0xc]; struct { f32 b; } e[1]; } *) (temp_s1))->e[var_a0].b = (f32) M2C_FIELD(arg0, f32 *, 0x154);
    }
    goto block_6;
block_5:
    temp_f20_2 = M2C_FIELD(arg0, f32 *, 0x144);
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x12C) * 3.1415926f * 0.0055555553f;
    M2C_FIELD(temp_s0, f32 *, 4) = temp_f0_2;
    temp_f0_3 = func_001A2C40(temp_f0_2 * 0.5f);
    M2C_FIELD(temp_s0, f32 *, 0xC) = temp_f20_2;
    M2C_FIELD(temp_s0, f32 *, 8) = temp_f0_3;
    M2C_FIELD(temp_s0, s64 *, 0x10) = 0;
    M2C_FIELD(temp_s1, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x138);
    M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x13C);
    M2C_FIELD(temp_s1, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0x140);
    M2C_FIELD(temp_s1, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x144);
    M2C_FIELD(temp_s1, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0x148);
    M2C_FIELD(temp_s1, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x14C);
    M2C_FIELD(temp_s1, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0x150);
    M2C_FIELD(temp_s1, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x154);
block_6:
    M2C_FIELD(temp_s1, s32 *, 0) = arg0;
    M2C_FIELD(temp_s1, s32 *, 4) = arg1;
    M2C_FIELD(temp_s1, s32 *, 8) = arg2;
    M2C_FIELD(temp_s1, f32 *, 0x2C) = (f32) 1e10f;
    M2C_FIELD(temp_s1, s32 *, 0x48) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x140) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x160) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x164) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x168) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x16C) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x170) = 0;
    return temp_s1;
}
