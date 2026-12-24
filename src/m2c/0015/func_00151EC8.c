#include "common.h"
#include "m2c_macros.h"

s32 func_0013E918(s32);
void func_0017CA68(s32, s32);
s32 func_0013EBB8(s32);
s32 func_0013ED70(s32);
void func_00152AA8(s32);
s128 func_0013E678(s32);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
s32 func_0013EA50(s32, s32);
s32 func_001B7A88(s32, s128, f32);

void func_00151EC8(s32 arg0, s32 arg1) {
    s128 at;
    if (func_0013E918(arg1) != 0) {
        func_0017CA68(arg1 + 0x730, 4);
        return;
    }
    switch (M2C_FIELD(arg1, s32 *, 0x734)) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x738) = M2C_FIELD(arg1, s32 *, 0x758);
        M2C_FIELD(arg1, s32 *, 0x734) = 1;
        break;
    case 1:
        if (func_0013EBB8(arg1) == 0 && func_0013ED70(arg1) == 0) func_00152AA8(arg1);
        at = func_0013E678(arg1);
        if (func_0017C4C0(at, func_0017C778()) <= M2C_FIELD(arg1, f32 *, 0x750)) {
            M2C_FIELD(arg1, s32 *, 0x734)++;
        } else {
            if (func_0013EA50(arg1, 0x28) != 0 || func_0013EA50(arg1, 0x64) != 0) func_001B7A88(0x27E3, func_0013E678(arg1), 2.0f);
            if (M2C_FIELD(arg1, s32 *, 0x738)-- <= 0) M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 2:
        func_0017CA68(arg1 + 0x730, 2);
        break;
    }
}
