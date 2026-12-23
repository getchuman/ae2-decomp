#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00615258[];

u32 func_0039EE88(s32 arg0, s32 arg1) {
    void *base_D_00615258;
    s32 value3;
    s32 value1;

    base_D_00615258 = D_00615258;
    value3 = ((M2C_FIELD(base_D_00615258, s32 *, 0x14)));
    M2C_FIELD(base_D_00615258, s32 *, 0x18) = arg1;
    M2C_FIELD(base_D_00615258, s32 *, 0x14) = arg0;
    value1 = value3;
    return value1;
}
