#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 light_set_value(s32, s32, s128);
extern s32 D_00536508;
extern s32 D_0053650C;

void func_001D57F8(void) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f1;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_s6;
    s32 var_s7;
    void *temp_a3;
    void *temp_s0;
    void *temp_v0;

    var_s7 = 0;
    if (D_0053650C > 0) {
        var_s6 = 0;
        do {
            temp_s0 = D_00536508 + var_s6;
            var_s2 = 0;
            if (M2C_FIELD(temp_s0, s32 *, 0x58) > 0) {
                temp_f21 = 0.3f;
                temp_f20 = 0.6f;
                do {
                    var_f1 = -1.0f;
                    temp_a3 = (var_s2 << 5) + M2C_FIELD(temp_s0, s32 *, 0x54);
                    if (M2C_FIELD(temp_a3, s32 *, 0x18) >= 0) {
                        temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x40);
                        if (temp_v1 == 1) {
                            temp_v0 = temp_a3 + 0x1C;
                            temp_v1_2 = M2C_FIELD(temp_v0, s32 *, 0);
                            M2C_FIELD(temp_v0, s32 *, 0) = (s32) (temp_v1_2 + 1);
                            if (temp_v1_2 & 1) {
                                var_f1 = temp_f21 + (random_unit() * 0.7f);
                            }
                        } else if (temp_v1 == 2) {
                            temp_v0_2 = M2C_FIELD(temp_a3, s32 *, 0x1C) - 1;
                            M2C_FIELD(temp_a3, s32 *, 0x1C) = temp_v0_2;
                            if (temp_v0_2 < 0) {
                                if (random_below(0x64) < 0x5F) {
                                    temp_f0 = random_unit();
                                    M2C_FIELD(temp_a3, s32 *, 0x1C) = 1;
                                    var_f1 = temp_f20 + (temp_f0 * 0.2f);
                                } else {
                                    var_f1 = 1.0f;
                                    M2C_FIELD(temp_a3, s32 *, 0x1C) = (s32) (random_below(0x13) + 1);
                                }
                            }
                        }
                        if (var_f1 >= 0.0f) {
                            light_set_value(M2C_FIELD(temp_a3, s32 *, 0x18), 1, vec_scale(M2C_FIELD(temp_s0, s128 *, 0x10), var_f1));
                        }
                    }
                    var_s2 += 1;
                } while (var_s2 < M2C_FIELD(temp_s0, s32 *, 0x58));
            }
            var_s7 += 1;
            var_s6 += 0x60;
        } while (var_s7 < D_0053650C);
    }
}
