#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003ED470[];

s32 func_001C9FA0(void) {
    s32 value3;
    void *base_D_003ED470;
    s32 value2;
    u32 var_v0;

    var_v0 = -1;
    base_D_003ED470 = D_003ED470;
    value2 = M2C_FIELD(base_D_003ED470, s32 *, 0x28);
    if (value2 == 0) {
        return var_v0;
    }
    value3 = M2C_FIELD(base_D_003ED470, s32 *, 0x2C);
    var_v0 = value3;
    return var_v0;
}
