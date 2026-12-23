#include "common.h"
#include "m2c_macros.h"

s32 func_00383068(s32, s32);
void func_00384170(s32, s32, s32);
void func_0038CAC8(s32, s32);
extern M2C_UNK D_0052B330[];
extern M2C_UNK D_005361C0[];
extern M2C_UNK D_005361C8[];
extern M2C_UNK D_005361D0[];

void func_0038CAF0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_s1;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg2, s32 *, 0);
    var_s1 = NULL;
    switch (temp_v1) {
    case 5:
        var_s1 = M2C_FIELD(arg2, M2C_UNK **, 4);
        break;
    case 6:
        var_s1 = *M2C_FIELD(arg2, M2C_UNK **, 4);
        break;
    default:
        func_00383068(arg0, (s32) (void *)D_0052B330);
        break;
    }
    if (M2C_FIELD(var_s1, s16 *, 0xC) != 0) {
        M2C_FIELD(arg1, M2C_UNK **, 0x1C) = (void *)D_005361C0;
        M2C_FIELD(arg1, s32 *, 0x14) = -1;
        M2C_FIELD(arg1, M2C_UNK **, 0x18) = (void *)D_005361C8;
    } else {
        func_0038CAC8(arg1, M2C_FIELD(var_s1, s32 *, 0));
    }
    func_00384170(arg1 + 0x20, (s32) M2C_FIELD(arg1, M2C_UNK **, 0x1C), 0x3C);
    if (M2C_FIELD(arg1, s32 *, 0x14) == 0) {
        M2C_FIELD(arg1, M2C_UNK **, 0x18) = (void *)D_005361D0;
    }
}
