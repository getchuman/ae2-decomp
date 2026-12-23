#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_001E75C8(s32, s32);

s32 func_001E9F50(s32 arg0, void *arg1) {
    s32 value1;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x200) != 0) {
        return var_v0;
    } else {
        var_v0 = 0;
        if (vec_is_nonzero(M2C_FIELD(M2C_FIELD(arg1, void **, 0), s128 *, 0x60)) != 0) {
            temp_v0 = M2C_FIELD(arg1, s32 *, 0x1EC);
            if (M2C_FIELD(arg1, s32 *, 0x1F0) != temp_v0) {
                value1 = (s32) arg1;
                func_001E75C8(value1, temp_v0);
            }
            var_v0 = 2;
            M2C_FIELD(arg1, s128 *, 0x250) = script_arg(1);
            return var_v0;
        } else {
            return var_v0;
        }
    }
}
