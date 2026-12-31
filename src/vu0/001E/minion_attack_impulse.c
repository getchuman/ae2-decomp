#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001E7330(s32);
void func_001E7520(s32, s128, s128);
s32 func_002087A8(s32);

s32 minion_attack_impulse(s32 arg0) {
    s128 temp_s1;
    s128 var_a2;
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_001E7330(arg0);
    temp_s1 = mat_apply(func_002087A8(M2C_FIELD(temp_v0, s32 *, 8)), vec_unit_w());
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0xC);
    var_a2 = (s128) 0;
    if (temp_v0_2 != 0) {
        var_a2 = mat_apply(func_002087A8(temp_v0_2), vec_unit_w());
    }
    func_001E7520(arg0, temp_s1, var_a2);
    return 0;
}
