#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_spector.h"
void boss_sound_play(s32, s32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s128 boss_direction(s32);
void boss_set_direction(s32, s128);
s128 name_table_value(s32, s128);
s32 func_00138ED0(s32);
void func_00138FA8(s32, s32);
void boss_turn_to_player(s32);
void boss_put_on_ground(s32);
void func_001398D0(s32, s128, f32, s32);
void func_001399C8(s32, f32, f32);
void func_00139A40(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139AC8(s32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
void func_0013D278(s32, s32);
s32 func_0013D290(s32);
void boss_effect_stop(s32, s128);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_00178380(s32);
void func_00178E68(s32);
void func_001791A0(s32, s32);
void func_00179480(s32);
void func_00179848(s32);
void func_001799F0(s32);
void func_0017A2C0(s32);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
s128 sound_play(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
void player_freeze(s32);

extern M2C_UNK D_004F64B0[];
extern M2C_UNK D_004F64C0[];
extern M2C_UNK D_004F64D0[];
extern M2C_UNK D_004F64E0[];

void boss_spector_damage(s32 arg0, BossSpector *self) {
    s128 point;
    s128 destination;
    s32 actor;
    s32 choice;
    s32 sound;
    s32 soundOffset;
    u32 phase;

    phase = self->unk8;
    actor = self->unk0;
    switch (phase) {
    case 0:
        player_freeze(0);
        boss_sound_stop(actor);
        if (self->unk59C != 0) {
            choice = random_below(2) + 2;
            self->unk59C = 0;
            self->unk4F4 = choice;
            func_0017CA68((s32) self + 4, 5);
            return;
        }
        func_0017A2C0((s32) self);
        boss_effect_stop(actor, M2C_FIELD((void *)D_004F64B0, s128 *, 0));
        if (func_0013CFE0(actor) != 0) {
            func_0017CA68((s32) self + 4, 7);
        } else {
            if (func_00138ED0(actor) < 0x29) {
                func_001799F0((s32) self);
            }
            if (self->unk4F0 == 0) {
                self->unk8 = 3U;
            } else {
                self->unk8++;
            }
        }
        break;
    case 1:
        boss_turn_to_player(actor);
        func_0013D1E8(actor, self->unk330, 0x168, 0xA);
        boss_put_on_ground(actor);
        if (low_float(prot3w(boss_place(actor))) > 0.0f) {
            func_001399C8(actor, 0.0f, -0.1f);
        }
        func_001791A0((s32) self, 7);
        sound_play(0x171);
        func_00178E68((s32) self);
        point = name_table_value(actor, M2C_FIELD((void *)D_004F64D0, s128 *, 0));
        effect_make_turned(M2C_FIELD((void *)D_004F64C0, s128 *, 0), point, boss_direction(actor), 1.0f);
        sound = (random_below(2) == 0) ? ((random_below(2) != 0) ? 0x458 : 0x474) : 0x454;
        boss_sound_play(actor, M2C_FIELD(((s32) self + sound), s32 *, 0));
        self->unk8++;
        break;
    case 2:
        if (boss_motion_passed(actor, 0x40) != 0) {
            func_001791A0((s32) self, 4);
        }
        if (boss_motion_passed(actor, 0x120) != 0) {
            func_001791A0((s32) self, 5);
        }
        if (boss_motion_passed(actor, 0x154) != 0) {
            func_001791A0((s32) self, 0);
        }
        if (boss_motion_passed(actor, 0x78) != 0) {
            boss_sound_play(actor, self->unk490);
        }
        if (boss_motion_passed(actor, 0xDC) != 0) {
            boss_sound_play(actor, self->unk45C);
        }
        if ((func_0013D290(actor) == 0) && (boss_motion(actor) == 0)) {
            self->unk54C = 0;
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    case 3:
        boss_set_direction(actor, vec_with_z_in_high(0, 1.0f));
        func_00179480((s32) self);
        func_00178380((s32) self);
        func_00139A40(actor, 20.0f, -0.1f);
        func_00137CF8(actor, self->unk380, 1, 0xA);
        if (self->unk5A4 != 0) {
            destination = vec_set(0.0f, 0.0f, 70.0f, 0.0f);
            func_0013ECF8((s32) self + 0x5E0, 2.0f, -0.06f, 0.0f, 0.0f);
            func_00179848((s32) self);
        } else {
            if (low_float(pcpyud_a0(boss_place(actor))) > 0.0f) {
                destination = vec_add(boss_place(actor), vec_with_z_in_high(0, 30.0f));
            } else {
                destination = vec_with_z(boss_place(actor), 50.0f);
            }
            destination = ground_below(destination);
        }
        func_001398D0(actor, destination, func_00139A80(actor), 1);
        func_00138FA8(actor, 0);
        func_001791A0((s32) self, 7);
        sound_play(0x171);
        effect_make(M2C_FIELD((void *)D_004F64E0, s128 *, 0), boss_place(actor));
        if (random_below(2) == 0) {
            soundOffset = (random_below(2) != 0) ? 0x458 : 0x474;
        } else {
            soundOffset = 0x454;
        }
        boss_sound_play(actor, M2C_FIELD(((s32) self + soundOffset), s32 *, 0));
        self->unk8++;
        break;
    case 4:
        if (boss_motion(actor) == 0) {
            boss_set_motion(actor, self->unk390, -1);
        }
        if (func_00139AC8(actor) != 0) {
            boss_set_motion(actor, self->unk3A0, 1);
            func_001791A0((s32) self, 4);
            sound = (random_below(2) != 0) ? 0x474 : 0x470;
            boss_sound_play(actor, M2C_FIELD(((s32) self + sound), s32 *, 0));
            func_0013D278(actor, 0x78);
            self->unk5A4 = 0;
            self->unk8++;
        }
        break;
    case 5:
        if (boss_motion_passed(actor, 0x40) != 0) {
            boss_turn_to_player(actor);
        }
        if (boss_motion_passed(actor, 0x3C) != 0) {
            func_001791A0((s32) self, 2);
        }
        if (boss_motion_passed(actor, 0x64) != 0) {
            func_001791A0((s32) self, 0);
        }
        if (boss_motion(actor) == 0) {
            func_0017CA68((s32) self + 4, 4);
        }
        break;
    }
}
