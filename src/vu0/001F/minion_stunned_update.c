#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

f32 float_cos(f32);
u8 sound_play_at(s32, s128, f32);
s32 minion_model(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 minion_model_inline(s32 a0) { return minion_model(a0); }
s32 func_001E7330(s32);
static inline s32 func_001E7330_inline(s32 a0) { return func_001E7330(a0); }
s16 func_001E73E0(s32, s32, s32);
static inline void func_001E73E0_inline(s32 a0, s32 a1, s32 a2) { func_001E73E0(a0, a1, a2); }
s128 body_place(s32);
s32 func_002087A8(s32);
s32 effect_make(s128, s128);
extern M2C_UNK D_00512390[];
extern M2C_UNK D_005123A0[];
extern s32 D_00534574;

s32 minion_stunned_update(s32 arg0, s32 arg1) {
    f32 value3;
    s32 value1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    s128 temp_s0;
    s32 temp_v1;
    f32 value2;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x20);
    if (FRAMES_DOWN(D_00534574) > temp_v1) {
        if ((temp_v1 % FRAMES(60)) == 0) {
            value1 = func_002087A8(M2C_FIELD(func_001E7330_inline(arg0), s32 *, 4));
            temp_s0 = mat_apply(value1, vec_unit_w());
            effect_make(M2C_FIELD((void *)D_00512390, s128 *, 0), temp_s0);
            sound_play_at(0x1C9, temp_s0, 1.0f);
        }
        matrix_push();
        matrix_identity();
        value3 = float_cos(PER_FRAME((f32) M2C_FIELD(arg1, s32 *, 0x20) * 0.57f) - 1.5707963f);
        matrix_rotate_x(value3 * 0.05f);
        matrix_rotate_z(float_cos(PER_FRAME((f32) M2C_FIELD(arg1, s32 *, 0x20) * 0.73f) - 1.5707963f) * 0.05f);
        goto block_8;
    }
    if (temp_v1 < (FRAMES_DOWN(0x20) + FRAMES_DOWN(D_00534574))) {
        temp_f22 = (f32) (temp_v1 - FRAMES_DOWN(D_00534574)) * (1.0f / FRAMES_DOWN(0x20));
        if (temp_v1 == D_00534574) {
            effect_make(M2C_FIELD((void *)D_005123A0, s128 *, 0), body_place(minion_model_inline(arg0)));
        }
        matrix_push();
        matrix_identity();
        temp_f21 = 1.5707963f;
        matrix_rotate_x((float_cos(temp_f22 * temp_f21)) * 0.2f * float_cos(PER_FRAME((f32) M2C_FIELD(arg1, s32 *, 0x20) * 0.97f) - temp_f21));
        temp_f21_2 = 1.5707963f;
        temp_f20_2 = float_cos(temp_f22 * temp_f21_2);
        value2 = float_cos(PER_FRAME((f32) M2C_FIELD(arg1, s32 *, 0x20) * 0.83f) - temp_f21_2);
        matrix_rotate_z(temp_f20_2 * 0.2f * value2);
block_8:
        func_001E73E0_inline(arg0, (s32) matrix_top(), 0);
        matrix_pop();
        return 0;
    }
    return -1;
}
