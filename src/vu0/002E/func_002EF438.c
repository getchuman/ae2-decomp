#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "futsaru_records.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void func_002EF278(s32, s32);
s32 func_00326AD0(s128, f32);
s32 func_00333660(s32);
extern s32 D_00535A80;

s32 func_002EF438(s32 arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_a7;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_v1;
    u32 temp_v1;
    void *temp_v0;
    void *var_a0;

    if (func_00333660(0x6000) != 0) {
        M2C_MEMBER(arg0, u32 *, 0x108) = 7U;
    }
    temp_a7 = func_00326AD0(vec_with_y((s128) 0, M2C_MEMBER(arg0, f32 *, 0x124) * -0.3f), 128.0f);
    switch ((M2C_MEMBER(arg0, u32 *, 0x108))) {
    case 0:
        M2C_MEMBER(arg0, u32 *, 0x108) = 1U;
        M2C_MEMBER(arg0, f32 *, 0x128) = 1.0f;
        M2C_MEMBER(arg0, s32 *, 0x10C) = 0;
        M2C_MEMBER(arg0, f32 *, 0x124) = 0.0f;
        M2C_MEMBER(arg0, s32 *, 0x12C) = FRAMES(0xB4);
        var_v1 = 0;
        for (var_a2 = 0; var_a2 < 5; var_a2++) {
            for (var_a1 = 0; var_a1 < 2; var_a1++) {
                if ((M2C_MEMBER(((s32) (((var_a2 * 0x13) * 0x10) + D_00535A80) + AFTER_RECORD(0x15290) + var_a1 * AFTER_RECORD(0x15790)), s32 *, 0x124) != 0) || (M2C_MEMBER(((s32) (((var_a2 * 0x13) * 0x10) + D_00535A80) + AFTER_RECORD(0x15290) + var_a1 * AFTER_RECORD(0x15790)), s32 *, 0x128) != 0)) {
                    var_v1 = var_a2;
                }
            }
        }
        temp_v1_2 = var_v1 + 1;
        M2C_MEMBER(arg0, s32 *, 0x130) = temp_v1_2;
        M2C_MEMBER(arg0, s32 *, 0x134) = (s32) ((temp_v1_2 * 0xA) + FRAMES(0x3C));
    case 1:
        if (temp_a7 == 3) {
            M2C_MEMBER(arg0, u32 *, 0x108) = 2U;
            block_39: ;
        }
    default:
        goto out;
    case 2:
        temp_f1 = M2C_MEMBER(arg0, f32 *, 0x124);
        temp_f1_2 = temp_f1 + ((1.0f - temp_f1) * 0.15000004f);
        M2C_MEMBER(arg0, f32 *, 0x124) = temp_f1_2;
        if (0.9995f <= temp_f1_2) {
            M2C_MEMBER(arg0, u32 *, 0x108) = 3U;
        }
        goto block_39;
    case 3:
        if (M2C_MEMBER(arg0, s32 *, 0x120) == 2) {
            sound_play(0x2851);
        }
        sound_play(0x10);
        M2C_MEMBER(arg0, u32 *, 0x108) = 4U;
        goto block_39;
    case 4:
        M2C_MEMBER(arg0, f32 *, 0x128) = float_max(M2C_MEMBER(arg0, f32 *, 0x128) - 0.05f, 0.0f);
        func_002EF278(arg0, 1);
        if (M2C_MEMBER(arg0, f32 *, 0x128) <= 0.0005f) {
            sound_play(0x23);
            M2C_MEMBER(arg0, u32 *, 0x108) = 5U;
        }
        goto out;
    case 5:
        camera_shake(9.9999991f, 8.0f, 0.0f, 0x10);
        func_002EF278(arg0, 1);
        switch (M2C_MEMBER(arg0, s32 *, 0x120)) {
        case 0:
        case 3:
            sound_play(0x2847);
            break;
        case 5:
            sound_play(0x2848);
            break;
        }
        M2C_MEMBER(arg0, u32 *, 0x108) = 6U;
        goto block_39;
    case 6:
        func_002EF278(arg0, 1);
        temp_v0 = arg0 + 0x12C;
        if (M2C_MEMBER(temp_v0, s32 *, 0)-- < 0) {
            M2C_MEMBER(arg0, u32 *, 0x108) = 7U;
        }
        goto block_39;
    case 7:
        func_002EF278(arg0, 1);
        M2C_MEMBER(arg0, s32 *, 0x10C) = (s32) M2C_MEMBER(arg0, s32 *, 0x134);
        M2C_MEMBER(arg0, f32 *, 0x124) = 1.0f;
        M2C_MEMBER(arg0, f32 *, 0x128) = 0.0f;
        return 1;
    }
    return;
out:
    return 0;
}
