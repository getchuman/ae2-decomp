#include "common.h"
#include "m2c_macros.h"

s32 func_00138F50(s32);

void func_00167D88(void *arg0) {
    s32 var_v0;

    var_v0 = func_00138F50(M2C_FIELD(arg0, s32 *, 0));
    if (var_v0 == 0) {
        var_v0 = 1;
        M2C_FIELD(arg0, s32 *, 0xB34) = var_v0;
    } else if (var_v0 != 1) {
        var_v0 = 2;
        M2C_FIELD(arg0, s32 *, 0xB34) = var_v0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xB34) = var_v0;
    }
}
