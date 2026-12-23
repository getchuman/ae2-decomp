#include "common.h"
#include "m2c_macros.h"

void func_002B3FC8(s32, s32);

s32 func_002A5C78(void *arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x28) {
        return var_v0;
    }
    func_002B3FC8((s32) arg0, 5);
    var_v0 = 0;
    return var_v0;
}
