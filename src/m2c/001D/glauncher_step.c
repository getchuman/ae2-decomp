#include "common.h"
#include "m2c_macros.h"

s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
s64 func_001DC9B0(u32);
void func_00208668(s32);
s32 func_00208678(s32);
void func_002096A8(s32);
void func_002096B0(s32);

u16 glauncher_step(s64 arg0, s32 arg1) {
    s32 value6;
    s32 value1;
    s32 value4;
    s32 value3;
    s32 value2;
    s32 temp_s1;
    s32 var_v1;

    temp_s1 = func_001DA6F8((M2C_FIELD(arg1, s32 *, 8)));
    func_002096A8(M2C_FIELD(arg1, s32 *, 0));
    var_v1 = M2C_FIELD(arg1, s32 *, 0x10);
    if (0 != var_v1) {
        goto block_5;
    }
    if (!(1 & func_001DA8C8(temp_s1))) {
        goto block_4;
    }
    M2C_FIELD(arg1, s32 *, 0x10) = 1;
    var_v1 = 1;
    goto block_5;
block_4:
    func_00208668((M2C_FIELD(arg1, u32 *, 0)));
    var_v1 = M2C_FIELD(arg1, s32 *, 0x10);
block_5:
    if (1 != var_v1) {
        goto block_14;
    }
    value3 = M2C_FIELD(arg1, s32 *, 0x14);
    if (value3 != 0) {
        goto block_8;
    }
    goto block_12;
block_8:
    value2 = M2C_FIELD(arg1, s32 *, 0);
    value4 = func_00208678(value2);
    if (0 == value4) {
        goto block_11;
    }
    func_001DC9B0(arg1);
block_11:
    var_v1 = M2C_FIELD(arg1, s32 *, 0x10);
    value1 = M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0x14) = (value1 - 1);
    goto block_13;
block_12:
    M2C_FIELD(arg1, s32 *, 0x10) = 2;
    var_v1 = 2;
block_13:
block_14:
    if (var_v1 != 2) {
        goto block_16;
    }
    value6 = M2C_FIELD(arg1, s32 *, 0);
    func_00208668(value6);
block_16:
    func_002096B0(M2C_FIELD(arg1, s128 *, 0));
    return 0;
}
