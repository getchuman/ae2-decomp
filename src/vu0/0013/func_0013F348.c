#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0017C778(void);
s128 func_0017D058(s128);
s32 func_002C3218(void);

void func_0013F348(s32 arg0) {
    s128 temp_v0;
    s128 var_a0;

    if (M2C_FIELD(arg0, s32 *, 0) == 4) {
        if ((func_002C3218() == 0x19) || (func_002C3218() == 0x1A)) {
            var_a0 = func_0017C778();
        } else {
            var_a0 = func_0017D058(func_0017C778());
        }
        temp_v0 = (s128) 0;
        M2C_FIELD(arg0, s128 *, 0x50) = vec_add(var_a0, vec_with_y(temp_v0, 10.0f));
    }
}
