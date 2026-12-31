#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_pink.h"
#include "version.h"

void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
void boss_set_direction(s32, s128);
void boss_turn_to_player(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
void func_0014DEA0(s32);
s32 func_0014E040(s32);
void func_0014E258(s32, s32);
void func_0014EC68(s32, s32);
void func_0017CA68(s32, s32);
void func_00192E70(s32);
s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);

void boss_pink_shout(s32 arg0, BossPink *self) {
    s128 temp_v0_2;
    s32 temp_s1;
    s32 temp_v1;
    void *temp_v0;

    temp_s1 = self->unk0;
    if (self->unk8 >= 3) {
        if (func_0014E040((s32) self) != 0) {
            func_00192E70(0);
        }
    }
    switch ((u32) self->unk8) {
    case 0:
        if (self->unk46C == 0) {
            func_00137CF8(temp_s1, self->unk290, 5, 0xA);
            boss_sound_play(temp_s1, self->unk3DC);
        } else {
            func_00137CF8(temp_s1, self->unk2D0, 1, 0xA);
            boss_sound_play(temp_s1, self->unk3C4);
        }
        self->unkC = FRAMES(0x40);
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 1:
        boss_turn_to_player(temp_s1);
        if (!(self->unkC & 3)) {
            camera_shake(0.6f, 14.0f, 0.0f, 0x14);
        }
        if (self->unkC == FRAMES(0xA)) {
            func_0014EC68((s32) self, 1);
        }
        if (self->unkC-- > 0) {
            break;
        }
        {
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        }
    default:
        return;
    case 2:
        func_0014DEA0((s32) self);
        func_00192E70(0x64);
        sound_play(self->unk428);
        if (self->unk46C == 1) {
            boss_sound_play(temp_s1, self->unk3C8);
        }
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 3:
        if (boss_motion(temp_s1) == 0) {
            if (self->unk46C == 0) {
                func_00137CF8(temp_s1, self->unk270, -1, 0xA);
            }
            func_0014EC68((s32) self, 0);
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        }
        break;
    case 4:
        func_001398A8(temp_s1, self->unk5C0, self->wlkSpd, 0);
        temp_v0_2 = (s128) 0;
        boss_set_direction(temp_s1, vec_with_z(temp_v0_2, 1.0f));
        if (self->unk46C != 1) {
            self->unk8 = 7;
            return;
        }
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 5:
        if (func_00139998(temp_s1) == 0) {
            func_00137D50(temp_s1, self->unk2D0, 1, 0xA, 1.8f);
            boss_sound_play(temp_s1, self->unk3C4);
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        }
        break;
    case 6:
        boss_turn_toward(temp_s1, (s128) 0, 4.0f);
        if (boss_motion_passed(temp_s1, 0x4C) != 0) {
            func_0014E258((s32) self, 1);
        }
        if (boss_motion(temp_s1) == 0) {
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        }
        break;
    case 7:
        if (func_00139998(temp_s1) == 0) {
            func_0017CA68((s32) self + 4, 2);
            return;
        }
        break;
    }
}
