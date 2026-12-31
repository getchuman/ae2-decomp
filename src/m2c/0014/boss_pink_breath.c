#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
void boss_turn_to_player(s32);
s32 func_0013D1D8(s32);
s32 func_0013D1E0(s32);
s32 func_0014DE58(s128);
void func_0014E258(s32, s32);
s32 func_0014F500(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);

void boss_pink_breath(s32 arg0, BossPink *self) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0x;

    temp_s1 = self->unk0;
    if (self->unk8 < 3) {
        if (func_0014F500((s32) self) != 0) {
            self->unk8 = 6;
        }
        if ((self->unk8 < 3) && (func_0013D1E0(temp_s1) != 0)) {
            temp_v0 = func_0013D1D8(temp_s1);
            if ((temp_v0 != 3) && (temp_v0 != 9) && (temp_v0 != 4) && (temp_v0 != 0xA)) {
                func_0017CA68((s32) self + 4, 5);
                return;
            }
            self->unk8 = 6;
            goto block_12;
        }
        goto block_12;
    }
block_12:
    boss_turn_to_player(temp_s1);
    temp_v1 = self->unk8;
    switch (temp_v1) {
    case 0:
        func_0014E258((s32) self, 0);
        boss_set_motion(temp_s1, self->unk340, 1);
        var_v0 = self->unk8 + 1;
        self->unk8 = var_v0;
        break;
    case 1:
        if (boss_motion(temp_s1) == 0) {
            boss_set_motion(temp_s1, self->unk350, -1);
            self->unkC = (s32) self->breathTime;
            var_v0x = self->unk8 + 1;
            self->unk8 = var_v0x;
            break;
        }
        break;
    case 2:
        temp_v0_2 = self->unkC - 1;
        self->unkC = temp_v0_2;
        if (temp_v0_2 <= 0) {
            func_00137CF8(temp_s1, self->unk360, 1, 0xA);
            var_v0 = self->unk8 + 1;
            self->unk8 = var_v0;
            break;
        }
        break;
    case 3:
        if (boss_motion(temp_s1) == 0) {
            func_00137D50(temp_s1, self->unk2D0, 1, 0xA, 1.8f);
            boss_sound_play(temp_s1, self->unk3C4);
            var_v0 = self->unk8 + 1;
            self->unk8 = var_v0;
            break;
        }
        break;
    case 4:
        if (boss_motion_passed(temp_s1, 0x4C) != 0) {
            func_0014E258((s32) self, 1);
        }
        if (boss_motion(temp_s1) == 0) {
            var_v0 = self->unk8 + 1;
            self->unk8 = var_v0;
            break;
        }
        break;
    case 5:
        func_0017CA68((s32) self + 4, 2);
        break;
    case 6:
        func_00137CF8(temp_s1, self->unk390, 1, 0xA);
        boss_sound_play(temp_s1, self->unk404);
        sound_play(self->unk460);
        self->unk8 = (s32) (self->unk8 + 1);
        break;
    case 7:
        if (boss_motion(temp_s1) == 0) {
            var_v0 = 3;
            self->unk8 = var_v0;
            break;
        }
        break;
    }
    if ((self->unk470 != 2) && (func_0014DE58(player_place()) != 0)) {
        func_0017CA68((s32) self + 4, 3);
        self->unk5DC = (s32) self->escTime;
    }
}
