#include "common.h"
#include "m2c_macros.h"

void func_00199098(s32, s32, s32);
s128 func_00238590(s32);
s32 func_002385D0(s32);
s32 func_00249F10(s32);
void func_0024A138(s32);
void func_0033C288(s32, s32, s32);
extern M2C_UNK D_005E0D80[];

s32 func_00308860(s32 arg0) {
    s32 result = 0;

    switch (M2C_FIELD(arg0, s32 *, 0xA9C)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0xA9C) = 6;
        result = 1;
        break;
    case 6:
        if (func_002385D0((s32) D_005E0D80) == 1) {
            M2C_FIELD(arg0, s32 *, 0xA9C) = 9;
        }
        break;
    case 9:
        if (func_00249F10((s32) D_005E0D80) != 0) {
            func_00238590((s32) D_005E0D80);
        }
        result = -1;
        func_0024A138((s32) D_005E0D80);
        func_0033C288(1, 1, 1);
        func_00199098(1, 0, 0);
        break;
    }
    return result;
}
