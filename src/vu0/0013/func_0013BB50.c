#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0017C778(void);
s128 func_0017D058(s128);
s32 func_002C3218(void);
extern f32 D_0052CF7C;

void func_0013BB50(s32 arg0, s128 arg1) {
    s128 temp_v0;
    s128 temp_v1_2;
    s128 var_s0;
    s32 var_s1;
    u32 temp_v1;

    var_s1 = arg0;
    temp_v1 = M2C_FIELD(var_s1, u32 *, 0);
    switch (temp_v1) {
    case 0:
    case 4:
    case 6:
    case 7:
        if ((func_002C3218() == 0x19) || (func_002C3218() == 0x1A) || (func_002C3218() == 0x2A)) {
            var_s0 = func_0017C778();
        } else {
            var_s0 = func_0017D058(func_0017C778());
            var_s0 = vec_add(var_s0, vec_scale(vec_sub(func_0017C778(), var_s0), D_0052CF7C));
            M2C_FIELD(var_s1, s32 *, 0x74) = 1;
        }
        var_s0 = vec_add(vec_add(var_s0, vec_with_y((s128) 0, 10.0f)), M2C_FIELD(var_s1, s128 *, 0x30));
        M2C_FIELD(var_s1, s128 *, 0x50) = var_s0;
        break;
    case 1:
        var_s0 = vec_add(vec_add(func_0017C778(), vec_with_y((s128) 0, 10.0f)), M2C_FIELD(var_s1, s128 *, 0x30));
        M2C_FIELD(var_s1, s128 *, 0x50) = var_s0;
        break;
    case 3:
        var_s0 = vec_add(arg1, M2C_FIELD(var_s1, s128 *, 0x30));
        M2C_FIELD(var_s1, s128 *, 0x50) = var_s0;
        break;
    }
}
