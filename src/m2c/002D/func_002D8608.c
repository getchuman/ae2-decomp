#include "common.h"
#include "m2c_macros.h"

extern s32 D_005366E4;
extern M2C_UNK D_005E0970[];

void func_002D8608(s32 arg0, void *arg1) {
    void *base_D_005E0970 = D_005E0970;
    s32 value2;
    u32 temp_v1;
    s32 value1;

    value2 = M2C_FIELD(arg1, s32 *, 0x2CC);
    temp_v1 = base_D_005E0970 + (8 * D_005366E4);
    value1 = value2;
    D_005366E4 += 1;
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (value1 | 1);
    M2C_FIELD(temp_v1, s32 *, 4) = arg1;
    M2C_FIELD(temp_v1, s32 *, 0) = arg0;
    return;
}
