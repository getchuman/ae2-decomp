#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_red.h"

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
void boss_turn_to(s32, s128);
void boss_put_on_ground(s32);
s32 func_0013D1E0(s32);
void func_0013D2D8(s32);
void boss_effect_stop(s32, s128);
void func_0017CA68(s32, s32);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);
void player_freeze(s32);
extern M2C_UNK D_004F2480[];
extern M2C_UNK D_004F2490[];

void boss_red_banana(s32 arg0, BossRed *self) {
    s32 temp_s0;
    s32 temp_v1;
    s32 var_a1;

    temp_s0 = self->unk0;
    if (func_0013D1E0(temp_s0) == 0) {
        goto block_3;
    }
    func_0017CA68((s32) self + 4, 9);
    return;
block_3:
    temp_v1 = self->unk8;
    if (temp_v1 == 1) {
        goto block_13;
    }
    if (temp_v1 < 2) {
        goto block_6;
    }
    goto block_9;
block_6:
    if (temp_v1 != 0) {
        return;
    block_9:
        if (temp_v1 != 2) {
            return;
        block_11:
            player_freeze(0);
            boss_effect_stop(temp_s0, M2C_FIELD((void *)D_004F2480, s128 *, 0));
            boss_effect_stop(temp_s0, M2C_FIELD((void *)D_004F2490, s128 *, 0));
            boss_put_on_ground(temp_s0);
            boss_turn_to(temp_s0, boomerang_smell_position());
            func_00137CF8(temp_s0, self->unk4D0, 1, 0xA);
            func_0013D2D8(temp_s0);
            var_a1 = self->unk650;
            boss_sound_play(temp_s0, var_a1);
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        block_13:
            if (boss_motion(temp_s0) != 0) {
                goto block_25;
            }
            func_00137CF8(temp_s0, self->unk4E0, 1, 0xA);
            var_a1 = self->unk664;
            boss_sound_play(temp_s0, var_a1);
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        block_17:
            if (boss_motion(temp_s0) != 0) {
                goto block_23;
            }
            if (random_below(0x64) < 0x32) {
                goto block_20;
            }
            goto block_22;
        block_20:
            boss_set_motion(temp_s0, self->unk4E0, 1);
            goto block_23;
        block_22:
            boss_set_motion(temp_s0, self->unk4F0, 1);
            boss_sound_play(temp_s0, self->unk648);
        block_23:
            boss_turn_to(temp_s0, boomerang_smell_position());
            if (!(boomerang_smell() <= 0.0f)) {
                goto block_25;
            }
            func_0017CA68((s32) self + 4, 0xE);
        block_25:
            return;
        }
        goto block_17;
    }
    goto block_11;
}
