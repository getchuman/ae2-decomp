#include "common.h"
#include "m2c_macros.h"

u16 effect_message(s32, s32, s128);
extern s32 D_003B2104[];
extern void *D_00535854;

s32 effects_send(s32 arg0) {
    void *base_D_003B2104 = D_003B2104;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_s3;
    u32 var_s0;

    temp_s2 = (*(s32 *)base_D_003B2104);
    if ((arg0 == 5) || (arg0 == 0x37) || (arg0 == 0x38)) {
        var_s0 = D_00535854;
        for (var_s3 = 0; var_s3 < 256; var_s3++) {
            if (M2C_FIELD(var_s0, s8 *, 0x54) != 0) {
                temp_v0 = M2C_FIELD(var_s0, s32 *, 0x5C);
                if (temp_v0 != 0) {
                    if (arg0 == 5) {
                        M2C_FIELD(var_s0, s32 *, 0x5C) = (temp_v0 - 1);
                    }
                } else if ((temp_s2 == 0) || (temp_s2 & M2C_FIELD(var_s0, s8 *, 0x55))) {
                    effect_message((s32) var_s0, arg0, 0);
                }
            }
            var_s0 += 0x110;
        }
    }
    return 0;
}
