#include "common.h"
#include "m2c_macros.h"

void func_00185518(s32 arg0, s32 arg1) {
    s32 *var_v1;
    s32 temp_a1;
    u32 var_a2;

    var_a2 = 0;
    temp_a1 = (arg1 - (((s32) (arg1 + ((u32) arg1 >> 0x1F)) >> 1) * 2)) == 1;
    M2C_FIELD(arg0, s32 *, 0x7168) = temp_a1;
    if (M2C_FIELD(arg0, u32 *, 0x7158) != 0) {
        var_v1 = arg0 + 0x21C;
        do {
            *var_v1 = temp_a1;
            var_a2 += 1;
            var_v1 = (s32 *)((s8 *)var_v1 + 0xDF0);
        } while (var_a2 < (u32) M2C_FIELD(arg0, u32 *, 0x7158));
    }
}
