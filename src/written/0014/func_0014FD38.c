#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137AE0(s32, s32);
s128 func_001383B8(s32);
s32 func_0013A8C0(s32, s128, f32);
void func_0013E168(s32, s32);
void func_00150088(s32);
void func_00150170(s32);
void func_00150258(s32);
void func_001503E0(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_0017F140(s32, s128, s32, s32);
s128 func_001B79C0(s32);
s32 func_001B7A88(s32, s128, f32);
void *func_001DA910(s32, s32);
void func_001DAC60(s32);
void func_00280FD8(s32);
s32 func_00281290(s128, s128);
s32 func_002816E0(s32, s32, s32, s32, s128);

extern M2C_UNK D_004EF9A0[];
extern M2C_UNK D_004EF9B0[];

s128 func_0014FD38(s32 arg0) {
    s8 *var_v0_2;
    s128 temp_s0;
    s128 temp_v0;
    s128 var_v0;
    s32 temp_s2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    u32 temp_v1_3;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0_2 = func_001DA910(arg0, 0);
    var_a1 = M2C_FIELD(temp_v0_2, s32 *, 4);
    temp_s2 = M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0x344), s32 *, 0);
    switch (var_a1) {
    case 0:
        temp_v0_3 = temp_v0_2 + 0x358;
        temp_v1 = M2C_FIELD(temp_v0_3, s32 *, 0)--;
        if (temp_v1 <= 0) {
            if (M2C_FIELD(temp_v0_2, u32 *, 0x34C) == 4) {
                var_v0_2 = (void *)D_004EF9A0;
            } else {
                var_v0_2 = (void *)D_004EF9B0;
            }
            temp_v0_4 = func_00281290(M2C_FIELD(var_v0_2, s128 *, 0), M2C_FIELD(temp_v0_2, s128 *, 0x310));
            M2C_FIELD(temp_v0_2, s32 *, 0x350) = temp_v0_4;
            func_002816E0(temp_v0_4, (s32) (temp_v0_2 + 0x310), 0, 0, (s128) 0);
            temp_v1_2 = M2C_FIELD(temp_v0_2, s32 *, 4) + 1;
            M2C_FIELD(temp_v0_2, s32 *, 4) = temp_v1_2;
            var_a1 = temp_v1_2;
        } else {
            goto block_33;
        }
        break;
    case 1:
        if (func_0013A8C0(0, M2C_FIELD(temp_v0_2, s128 *, 0x310), M2C_FIELD(temp_v0_2, f32 *, 0x340)) != 0) {
            if (M2C_FIELD(temp_v0_2, u32 *, 0x34C) == 4) {
                temp_s0 = func_001383B8(temp_s2);
                func_0017F140(arg0, func_0017C3B0(temp_s0, func_0017C778()), 0, 0);
                func_00137AE0(temp_s2, M2C_FIELD(temp_v0_2, s32 *, 0x290));
            } else {
                func_0013E168(M2C_FIELD(temp_v0_2, s32 *, 0x344) + 0x47C, M2C_FIELD(temp_v0_2, s32 *, 0x348));
                func_001B79C0(M2C_FIELD(temp_v0_2, s32 *, 0x2A4));
            }
            temp_v0 = (s128) 0;
            M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 4) + 1);
            return temp_v0;
        }
        temp_v1_3 = M2C_FIELD(temp_v0_2, u32 *, 0x34C);
        switch (temp_v1_3) {
        case 0:
            func_00150088((s32) temp_v0_2);
            break;
        case 1:
            func_00150170((s32) temp_v0_2);
            break;
        case 2:
            func_00150258((s32) temp_v0_2);
            break;
        case 3:
        case 4:
            func_001503E0((s32) temp_v0_2);
            break;
        }
        if (((s32) M2C_FIELD(temp_v0_2, s32 *, 0x320) % 180) == 0) {
            func_001B7A88(M2C_FIELD(temp_v0_2, s32 *, 0x2A0), M2C_FIELD(temp_v0_2, s128 *, 0x310), 1.0f);
        }
        if (vec_x(vec_distance((s128) 0, M2C_FIELD(temp_v0_2, s128 *, 0x2E0))) > 400.0f) {
            temp_v0_5 = M2C_FIELD(temp_v0_2, s32 *, 4) + 1;
            M2C_FIELD(temp_v0_2, s32 *, 4) = temp_v0_5;
            var_a1 = temp_v0_5;
            break;
        }
        goto block_33;
    case 2:
        func_00280FD8(M2C_FIELD(temp_v0_2, s32 *, 0x350));
        func_001DAC60(arg0);
    block_33:
        var_a1 = M2C_FIELD(temp_v0_2, s32 *, 4);
    }
    var_v0 = (s128) 0;
    if (var_a1 > 0) {
        M2C_FIELD(temp_v0_2, s32 *, 0x320) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x320) + 1);
        var_v0 = (s128) 0;
    }
    return var_v0;
}
