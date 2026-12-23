#include "common.h"
#include "m2c_macros.h"

s32 func_0019F530(s32);

void func_001FF590(s32 arg0) {
    s32 var_s0;
    void *temp_v0;

    var_s0 = arg0;
    temp_v0 = M2C_FIELD(var_s0, void **, 8);
    var_s0 += 0x20;
    *(s32 *)var_s0 = func_0019F530(M2C_FIELD(temp_v0, s32 *, 0x24));
}
