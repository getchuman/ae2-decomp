#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0013E918(s32);
void func_0017CA68(s32, s32);
s32 func_0013EA48(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EBB8(s32);
s32 func_0013ED70(s32);
void func_001823A0(s32);
s128 func_0013E678(s32);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
s128 func_001B79C0(s32);
s32 func_001B7E98(s128);
void func_0013EBE8(s32, s128, s128, f32);
void func_0013EC78(s32);
s32 func_00281290(s128, s128);

void func_00181998(s32 arg0, s32 arg1) {
    s128 at;
    if (func_0013E918(arg1) != 0) {
        func_0017CA68(arg1 + 0x730, 4);
        return;
    }
    switch (M2C_FIELD(arg1, s32 *, 0x734)) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x738) = M2C_FIELD(arg1, s32 *, 0x83C);
        M2C_FIELD(arg1, s32 *, 0x734) = 1;
        break;
    case 1:
        if (func_0013EA48(arg1) == 0) func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x780), -1, 0);
        if (func_0013EBB8(arg1) == 0 && func_0013ED70(arg1) == 0) func_001823A0(arg1);
        if (func_0013ED70(arg1) == 0) {
            at = func_0013E678(arg1);
            if (func_0017C4C0(at, func_0017C778()) <= M2C_FIELD(arg1, f32 *, 0x830)) {
                if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x7A0))) func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x7A0), 1, 10);
                if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x7E0))) func_001B79C0(func_001B7E98(M2C_FIELD(arg1, s128 *, 0x7E0)));
                if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x880))) func_0013EBE8(arg1, M2C_FIELD(arg1, s128 *, 0x880), M2C_FIELD(arg1, s128 *, 0x860), 1.0f);
                M2C_FIELD(arg1, s32 *, 0x734)++;
                break;
            }
        }
        if (M2C_FIELD(arg1, s32 *, 0x738)-- <= 0) M2C_FIELD(arg1, s32 *, 0x734)++;
        break;
    case 2:
        if (func_0013EA48(arg1) == 0) {
            func_0013EC78(arg1);
            if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x850))) func_00281290(M2C_FIELD(arg1, s128 *, 0x850), func_0013E678(arg1));
            func_0017CA68(arg1 + 0x730, 2);
        }
        break;
    }
}
