#include "common.h"
#include "m2c_macros.h"

void func_001A4128(s32, s32);

s64 mode_result_count_taken(s32 arg0) {
    u8 sp[0x110];
    s8 *var_a2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;

    func_001A4128((s32) sp, arg0);
    var_a1 = 0;
    if (M2C_FIELD(sp, s32 *, 0x100) > 0) {
        var_a0 = M2C_FIELD(sp, s32 *, 0x100);
        var_a2 = (sp + 0x4);
        do {
            temp_v1 = M2C_FIELD(var_a2, s32 *, 0);
            var_a2 = (s8 *)((s8 *)var_a2 + 8);
            var_a0 -= 1;
            if (temp_v1 != 0) {
                var_a1 = var_a1 + 1;
            }
        } while (var_a0 != 0);
    }
    return var_a1;
}
