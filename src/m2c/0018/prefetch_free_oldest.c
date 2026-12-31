#include "common.h"
#include "m2c_macros.h"

void prefetch_free(s32);
extern s32 D_00536328;
extern M2C_UNK D_00538158[];

s32 prefetch_free_oldest(void) {
    s32 value2;
    u32 value1;
    s8 *var_a1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a2;
    s32 var_v0;
    u32 temp_v1;
    u32 var_a3;

    var_a1 = (void *)D_00538158;
    var_a2 = -1;
    var_a3 = 0;
    var_a0 = 0;
    if (D_00536328 > 0) {
        do {
            temp_v0 = M2C_FIELD(var_a1, s32 *, 8);
            if ((temp_v0 == 4) || (temp_v0 == 8)) {
                if (var_a2 == -1) {
                    var_a2 = var_a0;
                    value1 = M2C_FIELD(var_a1, u32 *, 0xC);
                    var_a3 = value1;
                } else {
                    temp_v1 = M2C_FIELD(var_a1, s32 *, 0xC);
                    if (temp_v1 < var_a3) {
                        var_a3 = temp_v1;
                        var_a2 = var_a0;
                    }
                }
            }
            var_a0 += 1;
            var_a1 += 0x14;
        } while (var_a0 < D_00536328);
    }
    var_v0 = -1;
    if (var_a2 == -1) {
        return var_v0;
    }
    value2 = (s32) ((void *)D_00538158 + (var_a2 * 0x14));
    prefetch_free(value2);
    var_v0 = 0;
    return var_v0;
}
