#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0046D880[];

void func_0022CFC0(s128 arg0, s128 arg1) {
    s32 base_D_0046D880;
    base_D_0046D880 = D_0046D880;
    M2C_FIELD(base_D_0046D880, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(base_D_0046D880, s128 *, 0x20) = arg1;
    M2C_FIELD(base_D_0046D880, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(base_D_0046D880, f32 *, 0x30) = 1.0f;
    M2C_FIELD(base_D_0046D880, s128 *, 0x10) = arg0;
}
