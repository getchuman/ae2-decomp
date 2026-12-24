#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0013B3F8();
M2C_UNK func_0017CA68();
s32 func_0019D840();
M2C_UNK func_001B83F8();
s32 func_001BCD90();
s32 func_002A4E98();
extern M2C_UNK D_004F6420[];

void func_00175050(s32 arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_a0 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        if (func_002A4E98(temp_a0) != 0) {
            var_v0 = M2C_FIELD(arg1, s32 *, 8) + 1;
            M2C_FIELD(arg1, s32 *, 8) = var_v0;
        }
        return;
    case 1:
        if (func_001BCD90(temp_a0) != 0) {
            M2C_FIELD(arg1, s32 *, 8) = 2;
            func_001B83F8(1);
            return;
        }
        if (func_0019D840(M2C_FIELD((void *)D_004F6420, s128 *, 0)) == 0) {
            func_001B83F8(1);
        }
        var_v0 = M2C_FIELD(arg1, s32 *, 8) + 1;
        M2C_FIELD(arg1, s32 *, 8) = var_v0;
        return;
    case 2:
        func_0013B3F8(temp_a0);
        func_0017CA68(arg1 + 4, 2);
        var_v0 = 3;
        M2C_FIELD(arg1, s32 *, 8) = var_v0;
        return;
    }
}
