#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_white.h"

void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
void boss_turn_to_player(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_0017CA68(s32, s32);
extern M2C_UNK D_004F13D0[];
extern M2C_UNK D_004F13E0[];
extern M2C_UNK D_004F13F0[];
extern M2C_UNK D_004F1400[];
extern M2C_UNK D_004F1410[];

void boss_white_startled(s32 arg0, BossWhite *self) {
    s32 temp_s0;
    s32 temp_v1;

    temp_v1 = self->unk8;
    temp_s0 = self->unk0;
    switch (temp_v1) {
    case 0:
        self->unk418 = 1;
        func_00137CF8(temp_s0, self->unk270, 1, 0xA);
        func_0013D420(temp_s0, M2C_FIELD((void *)D_004F13D0, s128 *, 0), M2C_FIELD((void *)D_004F13E0, s128 *, 0), M2C_FIELD((void *)D_004F13F0, s128 *, 0));
        boss_effect_stop(temp_s0, M2C_FIELD((void *)D_004F1400, s128 *, 0));
        boss_sound_play(temp_s0, self->unk384);
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 1:
        if (boss_motion(temp_s0) == 0) {
            func_00137CF8(temp_s0, self->unk280, 3, 0xA);
            boss_effect_stop(temp_s0, M2C_FIELD((void *)D_004F1410, s128 *, 0));
            self->unk8 = (s32) (self->unk8 + 1);
            boss_sound_play(temp_s0, M2C_FIELD((s32) self, s32 *, 0x398));
            return;
        } else {
            break;
        case 2:
            boss_turn_to_player(temp_s0);
            if (boss_motion(temp_s0) == 0) {
                self->unk8 = (s32) (self->unk8 + 1);
                return;
            }
            break;
        case 3:
            func_0017CA68((s32) self + 4, 1);
            return;
        }
    }
}
