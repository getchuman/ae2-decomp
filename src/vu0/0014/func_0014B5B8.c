#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
s32 func_00138ED0(s32);
void func_00139768(s32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
s32 func_0013D290(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
extern M2C_UNK D_004EF490[];
extern M2C_UNK D_004EF4A0[];

void func_0014B5B8(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s32 temp_s2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        if (func_0013CFE0(temp_s2) != 0) {
            func_0017CA68(arg1 + 4, 7);
            return;
        }
        if ((M2C_FIELD(arg1, s32 *, 0x46C) == 0) && (func_00138ED0(temp_s2) < 0x3D)) {
            M2C_FIELD(arg1, s32 *, 0x478) = 2;
        }
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        func_00139768(temp_s2);
        if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
            func_0013D1E8(temp_s2, M2C_FIELD(arg1, s128 *, 0x280), M2C_FIELD(arg1, s32 *, 0x64), 0xA);
            if (random_below(2) == 0) {
                var_v0_2 = (random_below(2) != 0) ? 0x3D4 : 0x3D8;
            } else {
                var_v0_2 = 0x3D0;
            }
            func_00137AE0(temp_s2, M2C_FIELD((arg1 + var_v0_2), s32 *, 0));
        } else {
            func_0013D1E8(temp_s2, M2C_FIELD(arg1, s128 *, 0x370), M2C_FIELD(arg1, s32 *, 0x64), 0xA);
            var_v0 = (random_below(2) != 0) ? 0x3E4 : (random_below(2) != 0) ? 1000 : 1004;
            func_00137AE0(temp_s2, M2C_FIELD((arg1 + var_v0), s32 *, 0));
        }
        func_001B79C0(0x171);
        temp_s0 = func_00138B18(temp_s2, M2C_FIELD((void *)D_004EF4A0, s128 *, 0));
        func_002812C0(M2C_FIELD((void *)D_004EF490, s128 *, 0), temp_s0, func_00138468(temp_s2), 1.0f);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        break;
    case 2:
        if ((M2C_FIELD(arg1, s32 *, 0x46C) == 0) && (func_00137E30(temp_s2, 0x59) != 0) && (func_00138ED0(temp_s2) < 0x29)) {
            func_0017CA68(arg1 + 4, 0xE);
            return;
        }
        if ((func_0013D290(temp_s2) == 0) && (func_00137DE8(temp_s2) == 0)) {
            func_0017CA68(arg1 + 4, 6);
        }
        break;
    }
}
