#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053EE00[];

s32 func_001B3680(void) {
    void *base_D_0053EE00 = D_0053EE00;
    s32 value2;

    value2 = M2C_FIELD(base_D_0053EE00, s32 *, 0x10);
    return value2 == ((M2C_FIELD(base_D_0053EE00, u32 *, 0xC)));
}
