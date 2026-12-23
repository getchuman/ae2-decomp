#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
s128 func_001383B8(s32);
s128 func_001B79C0(s32);
void func_00280FA0(s32);
s32 func_00281290(s128, s128);
extern M2C_UNK D_004EF7A0[];
extern M2C_UNK D_004EF7B0[];

void func_0014E258(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_3;

    M2C_FIELD(arg0, s32 *, 0x4C4) = arg1;
    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x5A4) == 0) {
            temp_v0 = func_001383B8(temp_s1);
            M2C_FIELD(arg0, s32 *, 0x5A4) = func_00281290(M2C_FIELD((void *)D_004EF7A0, s128 *, 0), vec_with_y(temp_v0, 120.0f));
            temp_v0_2 = func_001383B8(temp_s1);
            M2C_FIELD(arg0, s32 *, 0x5A8) = func_00281290(M2C_FIELD((void *)D_004EF7B0, s128 *, 0), vec_with_y(temp_v0_2, 96.999993f));
        }
        temp_s0 = M2C_FIELD(arg0, s32 *, 0x458);
        func_00137B50(temp_s1, temp_s0, func_001383B8(temp_s1), 3.0f);
        return;
    }
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x5A4);
    if (temp_v0_3 != 0) {
        func_00280FA0(temp_v0_3);
        func_00280FA0(M2C_FIELD(arg0, s32 *, 0x5A8));
    }
    M2C_FIELD(arg0, s32 *, 0x5A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x5A8) = 0;
    func_00137C10(temp_s1);
    func_001B79C0(M2C_FIELD(arg0, s32 *, 0x45C));
}
