#include "common.h"
#include "m2c_macros.h"

void func_00359698(s32);

void func_00185330(s32 arg0) {
    M2C_UNK (*temp_v0)(s32, void *);
    f32 temp_f0;
    f32 temp_f1;
    u32 var_s2;
    void *var_a0;
    void *var_s0;
    if (M2C_FIELD(arg0, s32 *, 0x7150) != 0xFF) {
        var_s2 = 0;
        if (M2C_FIELD(arg0, u32 *, 0x7158) != 0) {
            var_s0 = arg0 + 0x1D0;
            do {
                temp_v0 = M2C_FIELD(var_s0, M2C_UNK (**)(s32, void *), 0x54);
                if (temp_v0 != NULL) {
                    temp_v0(arg0, var_s0);
                }
                temp_f1 = M2C_FIELD(var_s0, f32 *, 0x3C);
                var_a0 = var_s0 + 0xCF0;
                if (temp_f1 > 0.0f) {
                    temp_f0 = temp_f1 - M2C_FIELD(var_s0, f32 *, 0x40);
                    M2C_FIELD(var_s0, f32 *, 0x3C) = temp_f0;
                    if (temp_f0 < 0.0f) {
                        M2C_FIELD(var_s0, f32 *, 0x3C) = 0.0f;
                    }
                }
                var_s2 += 1;
                func_00359698((s32) (var_s0 + 0xCF0));
                func_00359698((s32) (var_s0 + 0xD70));
                var_s0 += 0xDF0;
            } while (var_s2 < (u32) M2C_FIELD(arg0, u32 *, 0x7158));
        }
    }
}
