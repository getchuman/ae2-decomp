#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0013E678(s32);
void func_0013E710(s32, s128);
s32 func_0013E748(s32, s128);
void func_0013E920(s32);
void func_0013E940(s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
f32 func_00367A48(f32);
extern M2C_UNK D_004F69B0[];

void func_00179A10(s32 arg0) {
    s128 temp_s0;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xD14);
    temp_s2 = arg0 + 0x5E0;
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0xD14) = 1;
        M2C_FIELD(arg0, f32 *, 0x5D4) = 0.5f;
        M2C_FIELD(arg0, s32 *, 0xD18) = 0xB4;
        M2C_FIELD(arg0, s32 *, 0x5D0) = 0;
        return;
    case 1:
        if (low_float(prot3w(func_0013E678(temp_s2))) >= 20.0f) {
            func_0013E748(temp_s2, pcpyld_0b(pextlw_a0(-0.4f)));
        }
        M2C_FIELD(arg0, f32 *, 0x5D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x5D4) * 0.99f);
        func_0013E710(temp_s2, vec_with_x((s128) 0, func_00367A48((f32) M2C_FIELD(arg0, s32 *, 0x5D0) * 0.1f) * M2C_FIELD(arg0, f32 *, 0x5D4)));
        M2C_FIELD(arg0, s32 *, 0x5D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x5D0) + 1);
        if (!(M2C_FIELD(arg0, s32 *, 0xD18) & 1)) {
            func_0013E940(temp_s2);
        } else {
            func_0013E920(temp_s2);
        }
        if ((M2C_FIELD(arg0, s32 *, 0xD18) % 10) == 0) {
            temp_s0 = vec_set((random_unit() * 10.0f) - 5.0f, (random_unit() * 20.0f) - 5.0f, (random_unit() * 10.0f) - 5.0f, 1.0f);
            func_00281290(M2C_FIELD((void *)D_004F69B0, s128 *, 0), vec_add(func_0013E678(temp_s2), temp_s0));
            func_001B79C0(0x8A4);
        }
        if (--M2C_FIELD(arg0, s32 *, 0xD18) <= 0) {
            M2C_FIELD(arg0, s32 *, 0xD14) = (s32) (M2C_FIELD(arg0, s32 *, 0xD14) + 1);
        }
        break;
    case 2:
        func_0013E940(temp_s2);
        M2C_FIELD(arg0, s32 *, 0xD14) = (s32) (M2C_FIELD(arg0, s32 *, 0xD14) + 1);
        break;
    }
}
