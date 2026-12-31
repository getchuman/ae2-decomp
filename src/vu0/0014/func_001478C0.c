#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_yellow.h"

void boss_sound_play(s32, s32);
s32 boss_motion(s32);
s128 boss_place(s32);
s128 func_001383C0(s32);
f32 boss_distance_to(s32, s128);
s32 func_001385D0(s32, f32);
void boss_turn(s32, f32);
void func_001398A8(s32, s128, f32, s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013CD50(s32, s128, s128, f32, f32, f32, f32);
s32 func_0013CE50(s32);
s32 func_0013D1E0(s32);
void func_001482C8(s32, s128, s32, f32);
s128 func_00148A20(void);
void func_001490C0(s32, s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 vibration_play(s128, s32);
s32 effect_make(s128, s128);
extern M2C_UNK D_004EEB20[];
extern M2C_UNK D_004EEB30[];
extern M2C_UNK D_004EEB40[];

void func_001478C0(BossYellow *self) {
    s32 pick_;
    f32 temp_f12;
    f32 temp_f20;
    s128 temp_s2;
    s32 temp_s1;
    s32 var_a0;
    u32 temp_v1;

    temp_s1 = self->unk0;
    temp_s2 = func_00148A20();
    if (func_0013D1E0(temp_s1) != 0) {
        sound_play(self->unk388);
    }
    temp_v1 = self->unk8;
    switch (temp_v1) {
    case 0:
        func_00139A10(temp_s1, self->cntJumpHi, self->cntJumpSpd);
        temp_f20 = boss_distance_to(temp_s1, temp_s2);
        func_001398A8(temp_s1, temp_s2, temp_f20 / (func_00139A80(temp_s1) * 0.5f), 0);
        effect_make(M2C_FIELD((void *)D_004EEB20, s128 *, 0), boss_place(temp_s1));
        if (random_below(2) != 0) {
            pick_ = 0x304;
        } else {
            pick_ = 0x30C;
        }
        boss_sound_play(temp_s1, M2C_FIELD(((s32) self + pick_), s32 *, 0));
        var_a0 = self->unk36C;
        sound_play(var_a0);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 1:
        boss_turn(temp_s1, self->rollSpd);
        func_0013A7F0(temp_s1, func_001383C0(temp_s1), self->atkSphere);
        if (boss_motion(temp_s1) == 0) {
            func_0013B4C0(temp_s1, 5);
            func_0013B5E8(temp_s1, self->camFallRad);
            func_0013B5F0(temp_s1, self->camFallHi);
        }
        if (func_00139A98(temp_s1) != 0) {
            func_001482C8(temp_s1, self->unk220, 1, self->speed_bs_yel_yarare2);
            self->unk3D0 = 0.0f;
            self->unk8 = (u32) (self->unk8 + 1);
            boss_sound_play(temp_s1, self->unk2F4);
            return;
        }
    default:
        return;
    case 2:
        temp_f12 = self->unk3D0 + PER_FRAME(self->atkDropAcc);
        self->unk3D0 = temp_f12;
        if (func_001385D0(temp_s1, PER_FRAME(temp_f12)) != 0) {
            func_001490C0((s32) self, 0x1E);
            sound_play(self->unk370);
            vibration_play(M2C_FIELD((void *)D_004EEB30, s128 *, 0), 0);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 3:
        func_0013CD50(temp_s1, M2C_FIELD((void *)D_004EEB40, s128 *, 0), boss_place(temp_s1), self->wavWidth, 14.4f, self->wavRad, self->wavSpd);
        var_a0 = self->unk390;
        sound_play(var_a0);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 4:
        if (func_0013CE50(temp_s1) == 0) {
            func_0017CA68((s32) self + 4, 1);
            func_0013B4C0(temp_s1, 4);
            func_0013B5F0(temp_s1, self->camHeight);
            func_0013B5E8(temp_s1, self->camDist);
            return;
        }
        break;
    }
}
