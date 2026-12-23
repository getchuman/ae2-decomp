#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern s32 D_00535A80;

void func_002F8B60(void) {
    s32 temp_a2;
    u32 temp_a7;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a4;
    s32 var_a6;
    s32 var_t0;
    void *temp_v0_3;
    void *temp_v1_2;
    void *var_a0;

    var_a4 = 0;
    var_a0 = D_00535A80 + 0xA4;
    do {
        temp_v0 = var_a4 + 1;
        M2C_FIELD(var_a0, s32 *, 0) = temp_v0;
        var_a4 = temp_v0;
        var_a0 += 4;
    } while (var_a4 < 6);
    temp_a7 = D_00535A80 + 0x14;
    for (var_t0 = 0; var_t0 < 2; var_t0++) {
        for (var_a4 = 0; var_a4 < 0x21; var_a4++) {
            temp_v0_2 = random_below(3) + (var_t0 * 0x3);
            do {
                temp_v1 = random_below(3) + (var_t0 * 0x3);
            } while (temp_v0_2 == temp_v1);
            temp_v0_3 = temp_a7 + ((temp_v0_2 * 4) + 0x90);
            temp_v1_2 = temp_a7 + ((temp_v1 * 4) + 0x90);
            temp_a2 = M2C_FIELD(temp_v0_3, s32 *, 0);
            M2C_FIELD(temp_v0_3, s32 *, 0) = (s32) M2C_FIELD(temp_v1_2, s32 *, 0);
            M2C_FIELD(temp_v1_2, s32 *, 0) = temp_a2;
        }
    }
}
