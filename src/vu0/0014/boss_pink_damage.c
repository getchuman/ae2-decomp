#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_pink.h"

void boss_sound_play(s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_direction(s32);
s128 name_table_value(s32, s128);
s32 func_00138ED0(s32);
void boss_turn_to_player(s32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
s32 func_0013D290(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
extern M2C_UNK D_004EF490[];
extern M2C_UNK D_004EF4A0[];

void boss_pink_damage(s32 arg0, BossPink *self) {
    s128 temp_s0;
    s32 temp_s2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    temp_v1 = self->unk8;
    temp_s2 = self->unk0;
    switch (temp_v1) {
    case 0:
        if (func_0013CFE0(temp_s2) != 0) {
            func_0017CA68((s32) self + 4, 7);
            return;
        }
        if ((self->unk46C == 0) && (func_00138ED0(temp_s2) < 0x3D)) {
            self->unk478 = 2;
        }
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 1:
        boss_turn_to_player(temp_s2);
        if (self->unk46C == 0) {
            func_0013D1E8(temp_s2, self->unk280, self->dmgTime, 0xA);
            if (random_below(2) == 0) {
                var_v0_2 = (random_below(2) != 0) ? 0x3D4 : 0x3D8;
            } else {
                var_v0_2 = 0x3D0;
            }
            boss_sound_play(temp_s2, M2C_FIELD(((s32) self + var_v0_2), s32 *, 0));
        } else {
            func_0013D1E8(temp_s2, self->unk370, self->dmgTime, 0xA);
            var_v0 = (random_below(2) != 0) ? 0x3E4 : (random_below(2) != 0) ? 1000 : 1004;
            boss_sound_play(temp_s2, M2C_FIELD(((s32) self + var_v0), s32 *, 0));
        }
        sound_play(0x171);
        temp_s0 = name_table_value(temp_s2, M2C_FIELD((void *)D_004EF4A0, s128 *, 0));
        effect_make_turned(M2C_FIELD((void *)D_004EF490, s128 *, 0), temp_s0, boss_direction(temp_s2), 1.0f);
        self->unk8 = (s32) (self->unk8 + 1);
        break;
    case 2:
        if ((self->unk46C == 0) && (boss_motion_passed(temp_s2, 0x59) != 0) && (func_00138ED0(temp_s2) < 0x29)) {
            func_0017CA68((s32) self + 4, 0xE);
            return;
        }
        if ((func_0013D290(temp_s2) == 0) && (boss_motion(temp_s2) == 0)) {
            func_0017CA68((s32) self + 4, 6);
        }
        break;
    }
}
