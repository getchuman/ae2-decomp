#include "common.h"
#include "m2c_macros.h"

s32 func_00342F38(s128);
s32 func_00342F70(s32);

s32 func_00184BF0(void *arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (M2C_FIELD(arg0, f32 *, 0x30) == ((f32) func_00342F70(func_00342F38(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x24) * 0x10) + arg0), s128 *, 0xF0))) - 1.0f)) {
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}
