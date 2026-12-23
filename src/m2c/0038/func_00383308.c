#include "common.h"
#include "m2c_macros.h"

void func_00383488(s32, s32);

void func_00383308(s32 arg0, s32 arg1) {
    s32 var_s1;
    s32 var_s2;
    void *temp_a1;
    for (var_s2 = 0; var_s2 < M2C_FIELD(arg0, s32 *, 0x54); var_s2++) {
        temp_a1 = (var_s2 * 0xc) + M2C_FIELD(arg0, s32 *, 0x50);
        if (M2C_FIELD(temp_a1, s32 *, 8) == -4) {
            func_00383488(arg1, (s32) temp_a1);
        }
    }
}
