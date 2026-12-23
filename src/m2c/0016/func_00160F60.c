#include "common.h"
#include "m2c_macros.h"

s32 func_00160A80(void);
s128 func_0017C778(void);

void func_00160F60(s32 arg0) {
    s128 var_v0;

    var_v0 = 0;
    if (func_00160A80() < 2) {
        M2C_FIELD(arg0, s128 *, 0x770) = var_v0;
        return;
    }
    var_v0 = func_0017C778();
    M2C_FIELD(arg0, s128 *, 0x770) = var_v0;
    return;
}
