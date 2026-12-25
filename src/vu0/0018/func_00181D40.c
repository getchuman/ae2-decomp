#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0013E918(s32);
void func_0013E978(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
void func_0013EA30(s32);
s32 func_0013EA48(s32);
void func_0013EC78(s32);
s128 func_0013EFE0(s32, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_0017F2C8(s32, s128, s32, f32);
s128 func_001B79C0(s32);
s32 func_001B7E98(s128);
s32 func_00281290(s128, s128);

void func_00181D40(s32 arg0, s32 arg1) {
    s128 temp_a1;
    s128 temp_a1_2;
    s128 temp_a1_3;
    s32 temp_v0;
    u32 temp_v1;

    if (func_0013E918(arg1) != 0) {
        func_0017CA68(arg1 + 0x730, 4);
        return;
    }
    temp_v1 = M2C_FIELD(arg1, u32 *, 0x734);
    switch (temp_v1) {
    case 0:
        temp_a1 = M2C_FIELD(arg1, s128 *, 0x7B0);
        if (vec_is_nonzero(temp_a1) != 0) {
            func_0013E9D8(arg1, temp_a1, 1, 0xA);
        } else {
            func_0013EA30(arg1);
        }
        M2C_FIELD(arg1, u32 *, 0x734) = (u32) (M2C_FIELD(arg1, u32 *, 0x734) + 1);
        return;
    case 1:
        func_0013E978(arg1, func_0017C778());
        if (func_0013EA48(arg1) == 0) {
            func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x7C0), -1, 0);
            M2C_FIELD(arg1, s32 *, 0x738) = (s32) M2C_FIELD(arg1, s32 *, 0x840);
            M2C_FIELD(arg1, u32 *, 0x734) = (u32) (M2C_FIELD(arg1, u32 *, 0x734) + 1);
            return;
        }
    default:
        return;
    case 2:
        func_0013E978(arg1, func_0017C778());
        func_0017F2C8(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s128 *, 0x40), 1, M2C_FIELD(arg1, f32 *, 0x838));
        if ((vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x870)) != 0) && (((s32) M2C_FIELD(arg1, s32 *, 0x8D8) % 30) == 0)) {
            func_00281290(M2C_FIELD(arg1, s128 *, 0x870), func_0013EFE0(arg1, M2C_FIELD(arg1, s128 *, 0x860)));
        }
        temp_a1_2 = M2C_FIELD(arg1, s128 *, 0x7F0);
        if ((vec_is_nonzero(temp_a1_2) != 0) && (((s32) M2C_FIELD(arg1, s32 *, 0x8D8) % 30) == 0)) {
            func_001B79C0(func_001B7E98(temp_a1_2));
        }
        temp_v0 = M2C_FIELD(arg1, s32 *, 0x738) - 1;
        M2C_FIELD(arg1, s32 *, 0x738) = temp_v0;
        if (temp_v0 <= 0) {
            temp_a1_3 = M2C_FIELD(arg1, s128 *, 0x7D0);
            if (vec_is_nonzero(temp_a1_3) != 0) {
                func_0013E9D8(arg1, temp_a1_3, 1, 0xA);
            } else {
                func_0013EA30(arg1);
            }
            M2C_FIELD(arg1, u32 *, 0x734) = (u32) (M2C_FIELD(arg1, u32 *, 0x734) + 1);
            return;
        }
        break;
    case 3:
        if ((vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x890)) != 0) && (((s32) M2C_FIELD(arg1, s32 *, 0x8D8) % 30) == 0)) {
            func_00281290(M2C_FIELD(arg1, s128 *, 0x890), func_0013EFE0(arg1, M2C_FIELD(arg1, s128 *, 0x860)));
        }
        if (func_0013EA48(arg1) == 0) {
            func_0013EC78(arg1);
            M2C_FIELD(arg1, u32 *, 0x734) = (u32) (M2C_FIELD(arg1, u32 *, 0x734) + 1);
            return;
        }
        break;
    case 4:
        func_0017CA68(arg1 + 0x730, 1);
        break;
    }
}
