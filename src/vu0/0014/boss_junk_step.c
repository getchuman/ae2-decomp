#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void bs_common_step(s32);
s128 bs_place(s32);
void func_0013E920(s32);
void boss_junk_toggle_shown(s32);
s32 func_0013E948(s32, s128, s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013ED10(s32, f32);
s32 func_0013ED70(s32);
s32 func_0013ED88(s32);
void func_001498B8(s32);
void boss_junk_roll(s32);
s128 sound_play(s32);
s32 object_work(s32, s32);
void object_remove(s32);
s32 effect_make_turned(s128, s128, s128, f32);
extern M2C_UNK D_004EECD0[];

s128 boss_junk_step(s32 arg0) {
    f32 temp_f0;
    s32 temp_v1;
    s32 temp_v1_2;
    u32 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = object_work(arg0, 0x770);
    if (M2C_FIELD(temp_v0, s32 *, 0x758) != 0) {
        func_001498B8((s32) temp_v0);
        temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x754) - 0.002f;
        M2C_FIELD(temp_v0, f32 *, 0x754) = temp_f0;
        if (temp_f0 <= 0.0f) {
            M2C_FIELD(temp_v0, f32 *, 0x754) = 0.0f;
        }
    }
    boss_junk_roll((s32) temp_v0);
    temp_a0 = M2C_FIELD(temp_v0, u32 *, 0x734);
    switch (temp_a0) {
    case 0:
        M2C_FIELD(temp_v0, s32 *, 0x738) = 0x1E;
        M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (temp_a0 + 1);
        break;
    case 1:
        temp_v0_2 = temp_v0 + 0x738;
        temp_v1 = M2C_FIELD(temp_v0_2, s32 *, 0)--;
        if (temp_v1 <= 0) {
            func_0013E920((s32) temp_v0);
            func_0013ECF8((s32) temp_v0, 0.01f, M2C_FIELD(temp_v0, f32 *, 0x744), 0.0f, 0.0f);
            func_0013ED10((s32) temp_v0, M2C_FIELD(temp_v0, f32 *, 0x75C));
            sound_play(0x2657);
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
        }
        break;
    case 2:
        func_0013E948((s32) temp_v0, (s128) 0, 1);
        if (func_0013ED88((s32) temp_v0) != 0) {
            M2C_FIELD(temp_v0, s32 *, 0x758) = 1;
            effect_make_turned(M2C_FIELD((void *)D_004EECD0, s128 *, 0), bs_place((s32) temp_v0), vec_with_y((s128) 0, 1.0f), 3.0f);
            if (M2C_FIELD(temp_v0, s32 *, 0x760) == 0) {
                M2C_FIELD(temp_v0, s32 *, 0x760) = 1;
                if (M2C_FIELD(temp_v0, s32 *, 0x73C) == 0) {
                    sound_play(0x2658);
                } else {
                    sound_play(0x2651);
                }
            }
        }
        if (func_0013ED70((s32) temp_v0) == 0) {
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
        }
        break;
    case 3:
        boss_junk_toggle_shown((s32) temp_v0);
        temp_v0_3 = temp_v0 + 0x748;
        temp_v1_2 = M2C_FIELD(temp_v0_3, s32 *, 0)--;
        if (temp_v1_2 <= 0) {
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
            break;
        }
        break;
    case 4:
        object_remove(arg0);
        break;
    }
    bs_common_step((s32) temp_v0);
    return 0;
}
