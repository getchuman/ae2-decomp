#include "common.h"
#include "m2c_macros.h"

void func_00138218(s32, s32, s32);
s32 func_00342D70(s32);
s32 func_00348A68(s32);

void func_001382E0(s32 arg0, s32 arg1, s32 arg2) {
    func_00138218(arg0, arg1, arg2);
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_00342D70(arg1);
        M2C_FIELD(arg0, M2C_UNK (**)(s32, s32), 0x34)(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x38));
        M2C_FIELD(arg1, s32 *, 0x4C) = (s32) (arg2 | 6);
        func_00342D70(arg1);
        M2C_FIELD(arg1, s32 *, 0x4C) = 0;
    }
    func_00348A68(arg1);
}
