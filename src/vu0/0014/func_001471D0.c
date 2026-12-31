#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_yellow.h"
#include "version.h"
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
void boss_lamp_on(s32);
void boss_lamp_off(s32);
void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s128 func_001383C0(s32);
s128 boss_direction(s32);
f32 boss_distance_to(s32, s128);
s32 func_001385D0(s32, f32);
s32 func_00138ED0(s32);
s32 func_00138F50(s32);
void func_00138FA8(s32, s32);
s32 func_00139518(s32, f32);
void boss_turn_to(s32, s128);
void func_001398A8(s32, s128, f32, s32);
void func_00139980(s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_0013A7F0(s32, s128, f32);
s32 func_0013A8C0(s32, s128, f32);
void func_0013B070(s32, s128);
s32 func_0013D1E0(s32);
void func_001482C8(s32, s128, s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_00148428(s32);
void func_00148460(s32);
s128 func_001489F0(s32);
s128 func_00148A20(void);
s32 func_00148F20(s32);
void func_00148F98(s32);
void func_00148FE8(s32);
void func_001490C0(s32, s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s128 player_place(void);
s128 direction_between(s128, s128);
extern s128 D_004EEAC0[];
extern s128 D_004EEAD0[];
extern s128 D_004EEAE0[];

void func_001471D0(BossYellow *self) {
    s32 who = self->unk0;
    s128 goal = func_00148A20();
    s32 off;
    f32 far;

    switch (self->unk8) {
    case 0:
        if (func_00138F50(who) == 2) {
            func_00148370(who, self->unk100, 1, 5, self->speed_bs_yel_blend1);
        } else {
            func_00137D80(who);
        }
        func_00139980(who);
        M2C_FIELD((s32) self, s32 *, 8)++;
        return;
    case 1:
        if (boss_motion(who) == 0) {
            func_001482C8(who, self->unk1C0, 1, self->speed_bs_yel_jump1);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        if (boss_motion_passed(who, 0x24) != 0) {
            func_00148428(who);
            func_00139A10(who, self->atkJumpHi, self->atkJumpSpd);
            far = boss_distance_to(who, goal);
            func_001398A8(who, goal, far / (func_00139A80(who) * 0.5f), 1);
            func_00138FA8(who, 0);
            self->unk3D4 = 0;
            effect_make(D_004EEAC0[0], boss_place(who));
            M2C_FIELD((s32) self, s32 *, 8)++;
            off = random_below(2) != 0 ? 0x304 : 0x310;
            boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
            sound_play(self->unk364);
        }
        break;
    case 3:
        if (func_0013A8C0(who, func_001383C0(who), self->atkSphere) != 0) {
            func_0013B070(who, direction_between(boss_place(who), player_place()));
        }
        if (func_00139A98(who) != 0) {
            self->unk3D0 = 0.0f;
            M2C_FIELD((s32) self, s32 *, 8)++;
            self->unkC = (s32) (self->atkJumpHi / (self->atkDropAcc * self->atkDropAcc)) - 4;
        }
        break;
    case 4:
        if (func_0013A8C0(who, func_001383C0(who), self->atkSphere) != 0) {
            func_0013B070(who, direction_between(boss_place(who), player_place()));
        }
        self->unk3D0 += PER_FRAME(self->atkDropAcc);
        if (func_001385D0(who, PER_FRAME(self->unk3D0)) != 0) {
            effect_make(D_004EEAD0[0], boss_place(who));
            sound_play(self->unk368);
            func_00148460(who);
            func_00137DC8(who, 0x2A);
            self->unkC = FRAMES(0x3C);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_00137DF0(who) != 0) {
            func_001490C0((s32) self, 0x1E);
            sound_play(self->unk368);
        }
        if (self->unkC-- <= 0) {
            if (self->unk3D4 != 0) {
                M2C_FIELD((s32) self, s32 *, 8) = 10;
            } else {
                M2C_FIELD((s32) self, s32 *, 8)++;
            }
        }
        break;
    case 6:
        func_00148370(who, self->unk1E0, 1, 0xA, self->speed_bs_yel_kogeki2);
        func_00137DC8(who, 0x46);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 7:
        if (boss_motion_passed(who, 0xA) != 0) {
            boss_sound_play(who, self->unk308);
        }
        func_00148F20((s32) self);
        if (boss_motion(who) == 0) {
            boss_turn_to(who, func_001489F0((s32) self));
            func_001482C8(who, self->unk1F0, -1, self->speed_bs_yel_tupari);
            func_001490C0((s32) self, 0xF);
            func_00148F98((s32) self);
            if (random_below(0x64) < 0x32) {
                func_00137B50(who, self->unk2FC, 0, 100.0f);
            } else {
                boss_sound_play(who, self->unk2F0);
            }
            self->unk554 = 0;
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 8:
        func_0013A7F0(who, func_001383C0(who), self->atkSphere);
        if (func_00139518(who, self->atkDashSpd + self->atkDashUp * (5 - func_00138ED0(who) / 20)) != 0 || self->dohyoSize <= boss_distance_to(who, goal)) {
            func_00148370(who, self->unk200, 1, 0xA, self->speed_bs_yel_atafta1);
            self->unkC = self->atkFuraTime;
            func_00148FE8((s32) self);
            func_001490C0((s32) self, 0xA);
            effect_make_turned(D_004EEAE0[0], boss_place(who), boss_direction(who), 3.0f);
            boss_sound_stop(who);
            off = random_below(2) != 0 ? 0x334 : 0x330;
            boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
            boss_lamp_on(who);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        if (self->unk554 % 17 == 0) {
            func_001490C0((s32) self, 0xA);
            sound_play(self->unk360);
        }
        break;
    case 9:
        if (boss_motion_passed(who, 0x62) != 0) {
            func_001490C0((s32) self, 0xF);
        }
        if (func_0013D1E0(who) != 0) {
            M2C_FIELD((s32) self, s32 *, 8) = 11;
        } else if (boss_motion(who) == 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 10:
        func_00148370(who, self->unkC0, -1, 0x14, self->speed_bs_yel_taiki1);
        boss_lamp_off(who);
        func_0017CA68((s32) self + 4, 1);
        break;
    case 11:
        func_0017CA68((s32) self + 4, 5);
        break;
    }
}
