#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_spector.h"
#include "game.h"
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
f32 boss_player_distance(s32);
void boss_turn_to_player(s32);
void func_00139980(s32);
s32 func_0013A7F0(s32, s128, f32);
s32 func_0013D1D8(s32);
s32 func_0013D1E0(s32);
s32 func_00179310(s32, s128, f32);
void func_00179480(s32);
void func_001795D0(s32);
void func_00179D40(s32, s128);
void func_00179DE8(s32, s128, f32);
void func_00179F00(s32);
void func_00179F30(s32);
void func_0017A070(s32);
void func_0017A2C0(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);

extern M2C_UNK D_004F65C0[];
extern M2C_UNK D_004F65D0[];

void func_00176DB0(s32 arg0, BossSpector *self, s32 arg2) {
    s128 position;
    f32 factor;
    s32 actor;
    s32 temp_v0;

    actor = self->unk0;
    if ((func_0013D1E0(actor) != 0) && (M2C_FIELD((s32) self, s32 *, 8) < 2)) {
        if (func_0013D1D8(actor) != 7) {
            func_0017CA68((s32) self + 4, 6);
            return;
        }
    }
    switch ((u32) M2C_FIELD((s32) self, s32 *, 8)) {
    case 0:
        if (arg2 != 0) {
            boss_set_motion(actor, self->unk250, 1);
            func_00139980(actor);
            boss_sound_play(actor, self->unk444);
            sound_play(self->unk4D0);
            func_0017A2C0((s32) self);
            goto advance;
        } else {
            func_00137CF8(actor, self->unk260, 1, 0xA);
            func_00139980(actor);
            func_001795D0((s32) self);
            func_0017A070((s32) self);
            boss_sound_play(actor, self->unk450);
            M2C_FIELD((s32) self, s32 *, 8) = 2;
        }
    default:
        break;
    case 1:
        boss_turn_to_player(actor);
        if (boss_player_distance(actor) < 7.9999996f) {
            position = boss_place(actor);
            position = vec_scale(direction_between_flat(position, player_place()), 10.0f);
            {
                s128 origin = boss_place(actor);
                s128 offset = position;

                position = vec_add(origin, offset);
            }
        } else if (boss_player_distance(actor) < 30.0f) {
            position = player_place();
        } else {
            position = boss_place(actor);
            position = vec_scale(direction_between_flat(position, player_place()), 30.0f);
            {
                s128 origin = boss_place(actor);
                s128 offset = position;

                position = vec_add(origin, offset);
            }
        }
        func_00179310((s32) self, position, -self->avoidSpd);
        if (boss_motion(actor) == 0) {
            func_00137CF8(actor, self->unk260, 1, 0xA);
            func_0017A070((s32) self);
            func_001795D0((s32) self);
            boss_sound_play(actor, self->unk450);
            goto advance;
        }
        break;
    case 2:
        if (boss_motion_passed(actor, 0x7B) != 0) {
            effect_make(M2C_FIELD((void *)D_004F65C0, s128 *, 0), boss_place(actor));
        }
        if (boss_motion_passed(actor, 0x8F) != 0) {
            camera_shake(1.0f, 14.0f, 0.0f, 0x14);
            boss_sound_play(actor, self->unk43C);
            sound_play(self->unk4DC);
            self->unk520 = 5.0f;
            func_00179D40((s32) self, boss_place(actor));
            effect_make(M2C_FIELD((void *)D_004F65D0, s128 *, 0), boss_place(actor));
            self->unkC = 0;
            goto advance;
        }
        break;
    case 3:
        if (boss_motion(actor) == 0) {
            boss_set_motion(actor, self->unk270, -1);
        }
        temp_v0 = self->unkC + 1;
        self->unkC = temp_v0;
        if (temp_v0 == 0x3C) {
            func_00179F30((s32) self);
        }
        self->unk520 = (f32) (self->unk520 + PER_FRAME(self->bombSpd));
        if (low_float(prot3w(player_place())) < self->domeDmgHi) {
            func_0013A7F0(actor, boss_place(actor), self->unk520);
        }
        position = vec_add(boss_place(actor), vec_only_y(1.0f));
        factor = 0.2f;

        func_00179DE8((s32) self, position, self->unk520 * factor);
        if (((u32) D_003B20A0.frame % FRAMES(15)) == 0) {
            camera_shake(2.0f, 14.0f, 0.0f, 0x14);
        }
        if (self->unk520 >= self->bombSpehere) {
            boss_set_motion(actor, self->unk280, 1);
            func_00179F00((s32) self);
            goto advance;
        }
        break;
    case 4:
        if (boss_motion(actor) == 0) {
            func_00179480((s32) self);
        advance:
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 5:
        func_0017A2C0((s32) self);
        func_0017CA68((s32) self + 4, 1);
        break;
    }
}
