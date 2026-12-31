#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_pink.h"
#include "version.h"

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void boss_set_direction(s32, s128);
f32 boss_distance_to(s32, s128);
void func_00138FA8(s32, s32);
void func_001395D8(s32, f32, s128);
void boss_turn_to_player(s32);
void func_001398A8(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
s128 func_001399B0(s32);
s32 func_0013A7F0(s32, s128, f32);
s32 func_0013D1E0(s32);
s32 func_0013E230(s32);
void func_0014D628(s32, s32, s32);
s32 func_0014DE58(s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 map_blocks_line(s128, s128);
s128 sound_play(s32);

void func_0014C990(BossPink *self) {
    s32 pick_;
    f32 var_f12;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_v0_3;
    s128 var_v0;
    s32 temp_s2;
    s32 temp_v1_2;
    u32 temp_v1;
    void *temp_v0;

    temp_s2 = self->unk0;
    if (func_0013D1E0(temp_s2) != 0) {
        func_0017CA68((s32) self + 4, 5);
        return;
    }
    temp_v1 = M2C_FIELD((s32) self, u32 *, 8);
    switch (temp_v1) {
    case 0:
        boss_turn_to_player(temp_s2);
        boss_set_motion(temp_s2, self->unk240, 1);
        func_00137DC8(temp_s2, 0x14);
        M2C_FIELD((s32) self, u32 *, 8) = M2C_FIELD((s32) self, u32 *, 8) + 1;
        break;
    case 1:
        boss_turn_to_player(temp_s2);
        if (func_00137DF0(temp_s2) != 0) {
            func_00137DC8(temp_s2, 0x1E);
            self->unkC = FRAMES(0x32);
            M2C_FIELD((s32) self, u32 *, 8) = M2C_FIELD((s32) self, u32 *, 8) + 1;
            if (random_below(2) != 0) {
                pick_ = 0x3CC;
            } else {
                pick_ = 0x40C;
            }
            boss_sound_play(temp_s2, (s128) M2C_FIELD(((s32) self + pick_), s32 *, 0));
        }
        break;
    case 2:
        if (func_00137DF0(temp_s2) != 0) {
            func_0014D628((s32) self, 3, 0);
            sound_play(self->unk438);
        }
        if (self->unkC-- <= 0) {
            M2C_FIELD((s32) self, u32 *, 8)++;
        }
        break;
    case 3:
        if (boss_motion_passed(temp_s2, 0x64) != 0) {
            boss_sound_play(temp_s2, (s128) self->unk3A8);
        }
        if (boss_motion(temp_s2) == 0) {
            if (func_0014DE58(player_place()) != 0) {
                if (func_0013E230((s32) self + 0x47C) != 0) {
                    boss_set_motion(temp_s2, self->unk250, -1);
                    M2C_FIELD((s32) self, u32 *, 8) = M2C_FIELD((s32) self, u32 *, 8) + 1;
                    break;
                }
                M2C_FIELD((s32) self, u32 *, 8) = 9U;
            } else {
                M2C_FIELD((s32) self, u32 *, 8) = 7U;
            }
        }
        break;
    case 4:
        temp_s0 = vec_with_y(player_place(), 110.0f);
        if (map_blocks_line(temp_s0, vec_with_y(boss_place(temp_s2), 110.0f)) == 0) {
            func_001398A8(temp_s2, player_place(), self->wlkSpd, 1);
            func_00138FA8(temp_s2, 0);
            M2C_FIELD((s32) self, u32 *, 8) = M2C_FIELD((s32) self, u32 *, 8) + 1;
            break;
        }
        if (!(low_float(player_place()) >= 0.0f)) {
            var_v0 = player_place();
            var_f12 = -2.0f;
            func_001395D8(temp_s2, var_f12, var_v0);
        } else {
            temp_s0 = player_place();
            var_f12 = 2.0f;
            func_001395D8(temp_s2, var_f12, temp_s0);
        }
        break;
    case 5:
        if (boss_distance_to(temp_s2, func_001399B0(temp_s2)) <= 10.0f) {
            func_00139980(temp_s2);
            boss_set_motion(temp_s2, self->unk260, 1);
            M2C_FIELD((s32) self, u32 *, 8) = M2C_FIELD((s32) self, u32 *, 8) + 1;
            break;
        }
        break;
    case 6:
        if (func_0014DE58(player_place()) == 0) {
            func_00137D80(temp_s2);
            M2C_FIELD((s32) self, u32 *, 8) = M2C_FIELD((s32) self, u32 *, 8) + 1;
            break;
        }
        if (boss_motion_passed(temp_s2, 0x28) != 0) {
            boss_sound_play(temp_s2, (s128) self->unk3A0);
        }
        if (boss_motion_passed(temp_s2, 0x64) != 0) {
            boss_sound_play(temp_s2, (s128) self->unk40C);
        }
        if (boss_motion_passed(temp_s2, 0x6C) != 0) {
            func_0013A7F0(temp_s2, boss_place(temp_s2), 11.9999991f);
            M2C_FIELD((s32) self, u32 *, 8) = 9U;
        }
        break;
    case 7:
        if (boss_motion_passed(temp_s2, 0xA0) != 0) {
            boss_sound_play(temp_s2, (s128) self->unk414);
        }
        if (boss_motion(temp_s2) == 0) {
            temp_s0_2 = self->unk5C0;
            func_00137CF8(temp_s2, self->unk270, 3, 0xA);
            func_001398A8(temp_s2, temp_s0_2, self->wlkSpd, 0);
            boss_set_direction(temp_s2, vec_with_z((s128) 0, 1.0f));
            M2C_FIELD((s32) self, u32 *, 8) = M2C_FIELD((s32) self, u32 *, 8) + 1;
            break;
        }
        break;
    case 8:
        if ((func_00139998(temp_s2) == 0) && (boss_motion(temp_s2) == 0)) {
            M2C_FIELD((s32) self, u32 *, 8) = M2C_FIELD((s32) self, u32 *, 8) + 1;
            break;
        }
        break;
    case 9:
        func_0017CA68((s32) self + 4, 3);
        break;
    }
}
