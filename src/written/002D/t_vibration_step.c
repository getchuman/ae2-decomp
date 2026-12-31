#include "vector_zero_mask.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void vibration_play(s128, s32);
void vibration_play_at(s128, s128, s32, f32);
s32 vibration_stop(s128, s32);
s32 vibration_is_done(s128);
s128 object_position(void *);
s32 func_001DA8C8(s32);
void func_002D6E98(s32);
void t_vibration_list_remove(s32, s32);
s32 t_vibration_list_add(s32, s32);
s128 object_param(s32, s32);
void stage_object_step(s32, s32, s32);
s32 func_0033B780(s32);

s128 t_vibration_step(s32 arg0, s32 arg1, s128 arg2) {
    s64 temp_s4;
    s32 temp_v0;
    s64 temp_v0_2;
    s32 var_a0;
    /* Keep both masks ahead of the loop pointers, matching the original scheduling. */
    s32 inactive;
    s32 mask;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_v0;
    void *temp_a1;
    void *temp_s2;
    void *temp_s7;
    void *var_s0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s1;
    void *var_s2;
    void *var_s2_2;
    stage_object_step(arg0, arg1, 0);
    var_s1 = M2C_FIELD(arg1, void **, 0x3C0);
    if (var_s1 != NULL) {
        do {
            var_a0 = M2C_FIELD(var_s1, s32 *, 0);
            temp_s7 = M2C_FIELD(var_s1, void **, 4);
            temp_v0 = func_0033B780(var_a0);
            if (temp_v0 != 0) {
                temp_s4 = func_001DA8C8(temp_v0);
                if (low_float(object_param(temp_v0, 3)) == 0.0f) {
                    M2C_FIELD(var_s1, s128 *, 0x310) = object_position((void *) temp_v0);
                    if (temp_s4 & 0x01000000) {
                        func_002D6E98((s32) var_s1);
                    }
                    inactive = -1;
                    var_s2 = var_s1 + 0xD0;
                    var_s0 = var_s1 + 0xF0;
                    for (var_s3 = 0; var_s3 < 3; var_s3++) {
                        if (!(temp_s4 & M2C_FIELD(var_s0, s32 *, 0)) && (M2C_FIELD(var_s0, s32 *, 0xC) > 0)) {
                            vibration_stop(M2C_FIELD(var_s0, s128 *, -0x10), 0);
                            M2C_FIELD(var_s0, s32 *, 0xC) = inactive;
                            M2C_FIELD(var_s0, s32 *, 8) = 0;
                            t_vibration_list_remove((s32) var_s1, (s32) var_s2);
                        }
                        var_s2 += 0x30;
                        var_s0 += 0x30;
                    }
                    mask = vector_zero_mask();
                    var_s2_2 = var_s1 + 0x10;
                    var_s0_2 = var_s1 + 0x30;
                    for (var_s3_2 = 0; var_s3_2 < 16; var_s3_2++) {
                        if ((vec_is_zero_with_mask(M2C_FIELD(var_s0_2, s128 *, -0x10), mask) == 0) && (temp_s4 & M2C_FIELD(var_s0_2, s32 *, 0))) {
                            t_vibration_list_add((s32) var_s1, (s32) var_s2_2);
                        }
                        var_s2_2 += 0x30;
                        var_s0_2 += 0x30;
                    }
                    var_s0_3 = M2C_FIELD(var_s1, void **, 8);
                    if (var_s0_3 != NULL) {
                        do {
                            var_v0 = M2C_FIELD(var_s0_3, s32 *, 0x24);
                            temp_s2 = M2C_FIELD(var_s0_3, void **, 0);
                            if (var_v0 != 0) {
                                temp_a1 = var_s0_3 + 0x28;
                                temp_v0_2 = M2C_FIELD(temp_a1, s32 *, 0)++;
                                if (M2C_FIELD(var_s0_3, s32 *, 0x24) < temp_v0_2) {
                                    M2C_FIELD(temp_a1, s32 *, 0) = 0;
                                    goto block_21;
                                }
                            } else {
        block_21:
                                if (M2C_FIELD(var_s0_3, s32 *, 0x2C) <= 0) {
                                    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
                                        vibration_play_at(M2C_FIELD(var_s0_3, s128 *, 0x10), M2C_FIELD(var_s1, s128 *, 0x310), 0, M2C_FIELD(var_s1, f32 *, 0x320));
                                    } else {
                                        vibration_play(M2C_FIELD(var_s0_3, s128 *, 0x10), 0);
                                    }
                                    M2C_FIELD(var_s0_3, s32 *, 0x2C) = 0;
                                }
                                if (vibration_is_done(M2C_FIELD(var_s0_3, s128 *, 0x10)) != 0) {
                                    M2C_FIELD(var_s0_3, s32 *, 0x2C) = 1;
                                }
                                t_vibration_list_remove((s32) var_s1, (s32) var_s0_3);
                            }
                            var_s0_3 = temp_s2;
                        } while (var_s0_3 != NULL);
                    }
                }
            }
            var_s1 = temp_s7;
        } while (var_s1 != NULL);
    }
    return 0;
}
