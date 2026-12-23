#include "common.h"
#include "m2c_macros.h"

s32 func_003270F8(s32, s32);

s32 func_003270A8(s32 arg0) {
    s32 var_a1;
    s32 var_v0;

    var_v0 = arg0;
    var_a1 = 0;
    if (M2C_FIELD(arg0, f32 *, 8) != -1.0f) {
        do {
            var_v0 += 0x10;
            var_a1 += 1;
        } while (M2C_FIELD(var_v0, f32 *, 8) != -1.0f);
    }
    return func_003270F8(arg0, var_a1);
}
