#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_blue.h"

void boss_lamp_on(s32);
void boss_lamp_off(s32);
void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s128 boss_place(s32);
f32 boss_distance_to(s32, s128);
f32 boss_player_distance(s32);
void boss_turn(s32, f32);
void boss_turn_to_player(s32);
s32 func_00139AB0(s32);
s32 func_0013D1E0(s32);
void boss_effect_stop(s32, s128);
void func_00142E10(s32, s128, s32, f32);
void func_00142E88(s32);
s32 func_00142EB8(s32);
s32 func_00143040(s32, s128);
void func_001439D8(s32, s32);
s128 func_00143C18(s32);
s32 func_001440A8(s32, s32, s32);
s32 func_00144358(s32);
void func_00144560(s32, f32);
s128 direction_between(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
extern M2C_UNK D_004EDE20[];

void boss_blue_escape(s32 arg0, BossBlue *self) {
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    u32 var_v1;
    u32 var_v0_2;

    temp_s2 = self->unk0;
    if (func_0013D1E0(temp_s2) != 0) {
        func_0017CA68((s32) self + 4, 8);
        return;
    }
    if ((func_00139AB0(temp_s2) == 0) && (func_00144358((s32) self) != 0)) {
        func_00144560((s32) self, self->escapeSpd);
    }
    var_v1 = self->unk8;
    if ((var_v1 == 3) || (var_v1 == 6) || (var_v1 == 7)) {
        func_00142EB8((s32) self);
        if (boss_distance_to(temp_s2, self->unk3B0.v) <= 60.0f) {
            if (boss_player_distance(temp_s2) >= 200.0f) {
                boss_set_motion(temp_s2, self->unk130, 1);
                self->unk8 = 4U;
            } else {
                self->unk8 = 0U;
            }
        } else {
        }
    }
    {
        switch (self->unk8) {
        case 0:
            func_00142E88((s32) self);
            var_v0_2 = self->unk8 + 1;
            self->unk8 = var_v0_2;
            break;
        case 1:
            boss_turn_to_player(temp_s2);
            boss_turn(temp_s2, 180.0f);
            temp_v0 = func_00143040((s32) self, direction_between(player_place(), boss_place(temp_s2)));
            func_001440A8((s32) self, 2, temp_v0);
            func_00142E10((s32) self, self->unk3B0.v, temp_v0, self->escapeSpd);
            boss_set_motion(temp_s2, self->unk120, -1);
            boss_lamp_on(temp_s2);
            boss_effect_stop(temp_s2, M2C_FIELD((void *)D_004EDE20, s128 *, 0));
            self->unkC = 0;
            var_v0_2 = 3;
            self->unk8 = var_v0_2;
            break;
        case 2:
            if (boss_motion(temp_s2) == 0) {
                boss_set_motion(temp_s2, self->unk120, -1);
                func_00137B50(temp_s2, self->unk34C, 0, 50.0f);
                var_v0_2 = self->unk8 + 1;
                self->unk8 = var_v0_2;
                break;
            }
            break;
        case 3:
            if (self->unk428 == 1) {
                var_v0_2 = 8;
                self->unk8 = var_v0_2;
                break;
            } else {
                temp_v1 = self->unkC;
                if (temp_v1 < self->escapeBomb) {
                    self->unkC = (s32) (temp_v1 + 1);
                    self->unk8 = 6U;
                    return;
                }
                break;
            case 4:
                boss_set_motion(temp_s2, self->unk140, 1);
                func_00143C18((s32) self);
                var_v0_2 = self->unk8;
 var_v0_2++;
                self->unk8 = var_v0_2;
                break;
            case 5:
                if (boss_motion(temp_s2) == 0) {
                    boss_turn(temp_s2, 180.0f);
                    boss_lamp_off(temp_s2);
                    func_0017CA68((s32) self + 4, 2);
                    boss_sound_stop(temp_s2);
                }
                break;
            case 6:
                boss_set_motion(temp_s2, self->unk190, 1);
                func_00137DC8(temp_s2, 0x23);
                var_v0_2 = self->unk8 + 1;
                self->unk8 = var_v0_2;
                break;
            case 7:
                if (func_00137DF0(temp_s2) != 0) {
                    func_001439D8((s32) self, 0);
                    sound_play(self->unk36C);
                    self->unk8 = 3U;
                    boss_sound_play(temp_s2, (s128) self->unk2D4);
                }
                break;
            case 8:
                boss_sound_stop(temp_s2);
                boss_set_motion(temp_s2, self->unk140, 1);
                func_00143C18((s32) self);
                var_v0_2 = self->unk8;
 var_v0_2++;
                self->unk8 = var_v0_2;
                break;
            case 9:
                if (boss_motion(temp_s2) != 0) {
                    break;
                }
                boss_turn(temp_s2, 180.0f);
                var_v0_2 = 1;
                self->unk8 = var_v0_2;
                break;
            }
        }
    }
}
