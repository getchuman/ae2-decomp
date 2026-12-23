#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005361B8[];

void func_0038CAC8(s32 arg0, s32 arg1) {
    s32 value2;
    s32 value1;
    void *base_D_005361B8 = D_005361B8;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = base_D_005361B8;
    value2 = M2C_FIELD(arg1, s32 *, 0x40);
    value1 = value2;
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg1, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0x1C + (value1));
}
