#include "common.h"
#include "m2c_macros.h"

void func_003831A0(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;
    void *temp_v1;
    void *var_a0;
    void *var_a0_2;
    void *var_v1;

    var_s0 = arg0;
    if (0 == M2C_FIELD(var_s0, s16 *, 0x26)) {
        temp_a0 = M2C_FIELD(var_s0, void **, 0x40);
        M2C_FIELD(var_s0, s16 *, 0x26) = 1;
        if (M2C_FIELD(temp_a0, s32 *, 0x18) == 0) {
            M2C_FIELD(temp_a0, s32 *, 0x18) = 1;
        }
        var_s1 = 0;
        if (M2C_FIELD(var_s0, s32 *, 0xC) > 0) {
            var_a0 = M2C_FIELD(var_s0, void **, 8);
            do {
                temp_v1 = M2C_FIELD(var_a0, void **, 0);
                var_a0 += 4;
                if (M2C_FIELD(temp_v1, s32 *, 0x18) == 0) {
                    M2C_FIELD(temp_v1, s32 *, 0x18) = 1;
                }
                var_s1 += 1;
            } while (M2C_FIELD(var_s0, s32 *, 0xC) > var_s1);
        }
        var_s1 = 0;
        if (M2C_FIELD(var_s0, s32 *, 0x14) > 0) {
            do {
                temp_v0 = var_s1 * 4;
                var_s1 += 1;
                func_003831A0(M2C_FIELD((temp_v0 + M2C_FIELD(var_s0, s32 *, 0x10)), s32 *, 0));
            } while (var_s1 < M2C_FIELD(var_s0, s32 *, 0x14));
        }
        var_s1 = 0;
        if (M2C_FIELD(var_s0, s32 *, 0x34) > 0) {
            var_a0_2 = M2C_FIELD(var_s0, void **, 0x38);
            var_v1 = M2C_FIELD(var_a0_2, void **, 0);
            while (1) {
                var_a0_2 += 0xC;
                if (M2C_FIELD(var_v1, s32 *, 0x18) == 0) {
                    M2C_FIELD(var_v1, s32 *, 0x18) = 1;
                }
                var_s1 += 1;
                if (var_s1 < M2C_FIELD(var_s0, s32 *, 0x34)) {
                    var_v1 = M2C_FIELD(var_a0_2, void **, 0);
                    continue;
                }
                break;
            }
        }
    }
}
