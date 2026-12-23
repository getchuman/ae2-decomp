#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_001E2070(s128 arg0, s32 arg1) {
    s128 var_a2;
    s32 temp_v0;
    s32 var_a3;
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x80);
    var_a2 = (s128) 0;
    for (var_a3 = 0; var_a3 < temp_v0; var_a3++) {
        if (((struct { u8 a[0x10]; s32 b; u8 c[0xc]; } *) (arg1))[var_a3].b == 0) {
            var_a2 = vec_add(var_a2, vec_sub(((struct { s128 b; u8 c[0x10]; } *) (arg1))[var_a3].b, arg0));
        } else {
            var_a2 = vec_sub(var_a2, vec_sub(((struct { s128 b; u8 c[0x10]; } *) (arg1))[var_a3].b, arg0));
        }
    }
    return vec_normalize(var_a2);
}
