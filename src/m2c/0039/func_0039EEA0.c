#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00615258[];

s32 func_0039EEA0(s32 arg0, u32 arg1) {
    void *base_D_00615258 = D_00615258;
    u32 value1;
    s32 temp_v0;

    value1 = M2C_FIELD(base_D_00615258, u32 *, 0xC);
    temp_v0 = value1;
    M2C_FIELD(base_D_00615258, s32 *, 0x10) = arg1;
    M2C_FIELD(base_D_00615258, s32 *, 0xC) = arg0;
    return temp_v0;
}
