#include "common.h"
#include "m2c_macros.h"

void func_003804E8(s64, s32);

void func_0037EDB8(s32 arg0, s32 arg1, s32 arg2) {
    s32 value1;
    s64 (*temp_v1)(M2C_UNK, M2C_UNK, M2C_UNK);
    s64 temp_v0_2;

    if (arg2 == 0) {
        goto block_2;
    }
    *(s64 *)arg2 = (s64) M2C_FIELD(arg0, s64 *, 0x40);
block_2:
    if ((M2C_FIELD(arg0, s32 *, 0) - 4) >= 2U) {
        goto block_4;
    }
    value1 = M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg1, M2C_UNK (**)(s32, s32), 0x2C)(value1, M2C_FIELD(arg0, s32 *, 0xC));
block_4:
    if (6 != M2C_FIELD(arg0, s32 *, 0)) {
        goto block_6;
    }
    func_003804E8(M2C_FIELD(arg0, s32 *, 4), arg1);
block_6:
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = (M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s64 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = (M2C_FIELD(arg0, s32 *, 0x2C));
    if (M2C_FIELD(arg0, s64 (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x3C) == NULL) {
        goto block_8;
    }
    temp_v0_2 = M2C_FIELD(arg0, s64 (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x3C)(0, 0, 0);
    M2C_FIELD(arg0, s64 *, 0x40) = temp_v0_2;
    M2C_FIELD(arg1, s64 *, 0x38) = temp_v0_2;
block_8:
    return;
}
