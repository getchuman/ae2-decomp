#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_red.h"

void boss_lamp_off(s32);
void boss_sound_play(s32, s32);
void boss_sound_stop(s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_direction(s32);
s128 name_table_value(s32, s128);
s32 func_00138ED0(s32);
void boss_turn_to_player(s32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
s32 func_0013D290(s32);
void boss_effect_stop(s32, s128);
void func_001610C0(s32, f32, f32, f32);
void func_001616E0(s32);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
s128 sound_play(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
extern M2C_UNK D_004F23C0[];
extern M2C_UNK D_004F23D0[];
extern M2C_UNK D_004F23E0[];
extern M2C_UNK D_004F23F0[];
extern M2C_UNK D_004F2400[];
extern M2C_UNK D_004F2410[];

void boss_red_damage(s32 arg0, BossRed *self) {
    s32 off;
    f32 var_f12;
    f32 var_f13;
    f32 var_f14;
    s128 temp_s0;
    s32 temp_s1;
    s32 temp_v1;

    temp_v1 = self->unk8;
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        boss_turn_to_player(temp_s1);
        boss_sound_stop(temp_s1);
        boss_effect_stop(temp_s1, M2C_FIELD((void *)D_004F23C0, s128 *, 0));
        boss_lamp_off(temp_s1);
        temp_s0 = name_table_value(temp_s1, M2C_FIELD((void *)D_004F23E0, s128 *, 0));
        effect_make_turned(M2C_FIELD((void *)D_004F23D0, s128 *, 0), temp_s0, boss_direction(temp_s1), 1.0f);
        func_001616E0((s32) self);
        boss_effect_stop(temp_s1, M2C_FIELD((void *)D_004F23F0, s128 *, 0));
        if (func_0013CFE0(temp_s1) != 0) {
            func_0017CA68((s32) self + 4, 0xA);
            return;
        }
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 1:
        func_0013D1E8(temp_s1, self->unk450, 0x12C, 0xA);
        off = (random_below(2) != 0) ? 0x650 : 0x654;
        boss_sound_play(temp_s1, M2C_FIELD(((s32) self + off), s32 *, 0));
        sound_play(0x171);
        var_f12 = 1.0f;
        var_f13 = 20.0f;
        var_f14 = 30.0f;
        func_001610C0((s32) self, var_f12, var_f13, var_f14);
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 2:
        if (boss_motion_passed(temp_s1, 0x20) != 0) {
            effect_make(M2C_FIELD((void *)D_004F2400, s128 *, 0), ground_below(name_table_value(temp_s1, M2C_FIELD((void *)D_004F2410, s128 *, 0))));
            sound_play(self->unk6C4);
        }
        if (boss_motion_passed(temp_s1, 0x6A) != 0) {
            sound_play(self->unk6B8);
        }
        if ((func_0013D290(temp_s1) == 0) && (boss_motion(temp_s1) == 0)) {
            func_00137CF8(temp_s1, self->unk500, 1, 0xA);
            boss_sound_play(temp_s1, self->unk660);
            var_f12 = 4.0f;
            var_f13 = 40.0f;
            var_f14 = 60.0f;
            func_001610C0((s32) self, var_f12, var_f13, var_f14);
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        }
        break;
    case 3:
        if (boss_motion_passed(temp_s1, 0x22) != 0) {
            sound_play(self->unk6B8);
        }
        if (boss_motion_passed(temp_s1, 0x40) != 0) {
            sound_play(self->unk6B8);
        }
        if (boss_motion_passed(temp_s1, 0x60) != 0) {
            sound_play(self->unk6B8);
        }
        if (boss_motion(temp_s1) == 0) {
            if (func_00138ED0(temp_s1) < 0x32) {
                if (self->unk6F0 != 1) {
                    self->unk6F0 = 1;
                }
            }
            self->unk708 = 4;
            func_0017CA68((s32) self + 4, 8);
            func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
            return;
        }
        break;
    }
}
