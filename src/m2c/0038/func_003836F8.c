#include "common.h"
#include "m2c_macros.h"

s32 func_00383688(s32);

void func_003836F8(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    void *temp_s0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x54);
    for (var_s1 = 0; var_s1 < temp_v0; var_s1++) {
        temp_s0 = M2C_FIELD(arg0, s32 *, 0x50) + (var_s1 * 0xc);
        if ((M2C_FIELD(temp_s0, s32 *, 8) == -2) && (func_00383688((s32) temp_s0) == 0)) {
            M2C_FIELD(temp_s0, s32 *, 8) = -3;
        }
    }
}
