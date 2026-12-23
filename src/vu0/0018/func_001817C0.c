#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_0013A620(s32);
s128 func_0013E678(s32);
s32 func_0013E918(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
void func_0013EB08(s32, f32, f32, f32, s128, s32, s32, s32);
s32 func_0013EBB8(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013ED10(s32, f32);
s32 func_0013ED70(s32);
void func_0017CA68(s32, s32);
s32 func_00281290(s128, s128);
extern f32 D_00534410[];

void func_001817C0(s32 arg0, s32 arg1) {
    s128 temp_a1;
    s32 temp_v1;

    if (func_0013E918(arg1) != 0) {
        func_0017CA68(arg1 + 0x730, 4);
        return;
    } else {
        temp_v1 = M2C_FIELD(arg1, s32 *, 0x734);
        switch (temp_v1) {
        case 0:
            func_0013ECF8(arg1, 2.0f, 0.0f, 40.0f, 0.0f);
            func_0013ED10(arg1, D_00534410[0]);
            func_0013EB08(arg1, 0.0f, 0.0f, func_0013A620(arg1 + 0x3B0) * 1.2f, M2C_FIELD(arg1, s128 *, 0x8A0), 1, 1, 0);
            M2C_FIELD(arg1, s32 *, 0x734) = (s32) (M2C_FIELD(arg1, s32 *, 0x734) + 1);
            return;
        case 1:
            if ((func_0013ED70(arg1) == 0) && (func_0013EBB8(arg1) == 0)) {
                func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x760), 1, 0);
                if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x850)) != 0) {
                    func_00281290(M2C_FIELD(arg1, s128 *, 0x850), func_0013E678(arg1));
                }
                M2C_FIELD(arg1, s32 *, 0x734) = (s32) (M2C_FIELD(arg1, s32 *, 0x734) + 1);
                return;
            }
            return;
        case 2:
            if (func_0013EA48(arg1) == 0) {
                temp_a1 = M2C_FIELD(arg1, s128 *, 0x770);
                if (vec_is_nonzero(temp_a1) != 0) {
                    func_0013E9D8(arg1, temp_a1, 1, 0);
                }
                M2C_FIELD(arg1, s32 *, 0x734) = (s32) (M2C_FIELD(arg1, s32 *, 0x734) + 1);
                return;
            }
            break;
        case 3:
            if (func_0013EA48(arg1) == 0) {
                func_0017CA68(arg1 + 0x730, 1);
            }
            break;
        }
    }
}
