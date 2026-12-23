#include "common.h"
#include "m2c_macros.h"

void func_003524F8(s32, s32);

void func_00352580(s32 arg0) {
    s32 *var_s0;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_s1;
    void *temp_a1_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 > 0) {
        var_s1 = temp_v0;
        var_s0 = arg0 + 0x20;
        do {
            temp_a1 = *var_s0;
            var_s0 = (s32 *)((s8 *)var_s0 + 0x20);
            var_s1 -= 1;
            temp_a1_2 = arg0 + (temp_a1 * 0x10);
            func_003524F8(M2C_FIELD(temp_a1_2, s32 *, 0xC), (s32) (temp_a1_2 + 0x10));
        } while (var_s1 != 0);
    }
}
