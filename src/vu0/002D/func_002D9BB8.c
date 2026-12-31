#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 object_position(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 object_position_inline(s32 a0) { return object_position(a0); }
s32 motion_length(u32);
static inline s32 motion_length_inline(s32 a0) { return motion_length(a0); }

void func_002D9BB8(s32 arg0, s32 arg1) {
    f32 value4;
    s32 value3;
    f32 value2;
    s128 value1;
    f32 sp0_x;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f2;
    s32 temp_v0;
    s32 temp_v1;

    if (0.0f == (M2C_FIELD(arg1, f32 *, 0x7B0))) {
        goto block_21;
    } else {
        if (M2C_FIELD(arg1, s32 *, 0x7D4) == (M2C_FIELD(arg1, s32 *, 0x7D8))) {
            goto block_8;
        } else {
            M2C_FIELD(arg1, f32 *, 0x7A8) = 0.0f;
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC)) | 0x40000);
            temp_f0 = (f32) motion_length_inline((M2C_FIELD(arg1, s32 *, 0x7D8))) - 1.0f;
            M2C_FIELD(arg1, f32 *, 0x7AC) = temp_f0;
        }
        if (!(!(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x40))) {
            temp_v1 = M2C_FIELD(arg1, s32 *, 0x7E4);
        } else {
            goto block_5;
        }
        if (!(temp_v1 & 1)) {
            temp_f0_2 = random_unit();
            var_f2 = M2C_FIELD(arg1, f32 *, 0x7AC);
            M2C_FIELD(arg1, s32 *, 0x7E4) = (s32) (1 | temp_v1);
            M2C_FIELD(arg1, f32 *, 0x7A8) = (f32) (var_f2 * temp_f0_2);
            goto block_6;
        } else {
            goto block_5;
        }
    }
block_5:
    var_f2 = temp_f0;
block_6:
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x7D8);
    M2C_FIELD(arg1, s32 *, 0x7D4) = temp_v0;
    M2C_FIELD(arg1, s32 *, 0x7D0) = temp_v0;
    goto block_13;
block_8:
    if (M2C_FIELD(arg1, u32 *, 0x2BC) & 2) {
        goto block_10;
    } else {
        goto block_12;
    }
block_10:
    value1 = object_position_inline(arg0);
    sp0_x = vec_x(vec_length(vec_sub(M2C_FIELD(arg1, s128 *, 0), value1)));
    value4 = M2C_FIELD(arg1, f32 *, 0x7AC);
    var_f2 = value4;
    M2C_FIELD(arg1, f32 *, 0x7A8) = (f32) (M2C_FIELD(arg1, f32 *, 0x7A8) + (sp0_x * 4.0f));
    goto block_13;
block_12:
    value2 = M2C_FIELD(arg1, f32 *, 0x7AC);
    var_f2 = value2;
    M2C_FIELD(arg1, f32 *, 0x7A8) = (f32) (M2C_FIELD(arg1, f32 *, 0x7A8) + (M2C_FIELD(arg1, f32 *, 0x7B0)));
block_13:
    temp_f0_3 = M2C_FIELD(arg1, f32 *, 0x7A8);
    if (temp_f0_3 >= var_f2) {
        goto block_15;
    } else {
        goto block_20;
    }
block_15:
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (0x20000 | M2C_FIELD(arg1, s32 *, 0x2CC));
    if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000) {
        goto block_18;
    } else {
        M2C_FIELD(arg1, f32 *, 0x7A8) = var_f2;
        M2C_FIELD(arg1, f32 *, 0x7B0) = 0.0f;
        goto block_19;
    }
block_18:
    M2C_FIELD(arg1, f32 *, 0x7A8) = (f32) (temp_f0_3 - var_f2);
block_19:
    M2C_FIELD(arg1, s32 *, 0x7DC) = 0;
    M2C_FIELD(arg1, s32 *, 0x7D4) = -1;
    return;
block_20:
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 0x2000);
block_21:
    return;
}
