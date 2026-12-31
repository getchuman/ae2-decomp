#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 up(f32 *y) { s128 v = 0; v = vec_with_y(v, -*y); return v; }

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s128 boss_place(s32);
void func_00138FA8(s32, s32);
void boss_turn_to_player(s32);
void func_00139858(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_0017A070(s32);
void func_0017A2C0(s32);
void func_0017BC68(s128);
void func_0017BCA8(s128);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
extern M2C_UNK D_003B3810[];

#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_spector.h"
#include "version.h"

s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137D80(s32);
s32 boss_motion_passed(s32, s32);
s32 func_00137E70(s32);
s32 boss_motion_is(s32, s128);
s128 func_001383C0(s32);
void boss_set_place(s32, s128);
s128 boss_direction(s32);
f32 boss_player_angle(s32);
s32 func_00138F50(s32);
void func_00138F90(s32);
void func_00138FA0(s32);
s32 func_00139518(s32, f32);
void func_00139548(s32, f32);
s32 boss_turn_toward(s32, s128, f32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B540(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D278(s32, s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_00178D00(s32, f32);
void func_001791A0(s32, s32);
void func_00179480(s32);
void func_00179620(s32);
s128 func_0017A328(s128, f32, f32, f32);
f32 direction_to_yaw(s128);
s128 ground_below(s128);
s128 func_0017EF88(s128);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void camera_shake(f32, f32, f32, s32);
extern s128 D_004F6600[];
extern s128 D_004F6610[];
extern s128 D_004F6620[];
extern s128 D_004F6630[];
extern s128 D_004F6640[];
extern s128 D_004F6650[];
extern s128 D_004F6660[];
extern s128 D_004F6670[];
extern s128 D_004F6680[];
extern s128 D_004F6690[];
extern s128 D_004F66A0[];
extern s128 D_004F66B0[];
extern s128 D_004F66C0[];
extern s128 D_004F66D0[];
extern s128 D_004F66E0[];
extern s128 D_004F66F0[];
extern s128 D_004F6700[];
extern s128 D_004F6710[];
extern s128 D_004F6720[];

void func_00176B18(s32 arg0, BossSpector *self) {
    s128 temp_a0;
    s32 temp_s0;
    u32 temp_v1;

    temp_s0 = self->unk0;
    boss_turn_to_player(temp_s0);
    temp_v1 = self->unk8;
    switch (temp_v1) {
    case 0:
        func_00139980(temp_s0);
        self->unk8 = (u32) (self->unk8 + 1);
        return;
    case 1:
        func_00139858(temp_s0, vec_add(boss_place(temp_s0), vec_with_y((s128) 0, self->flyHeight)), 1.0f, 0);
        func_00138FA8(temp_s0, 0);
        func_0017A070((s32) self);
        temp_a0 = M2C_FIELD(((void *)D_003B3810 + (random_below(3) * 0x10)), s128 *, 0);
        self->unk8 = (u32) (self->unk8 + 1);
        self->unk530.v = temp_a0;
        return;
    case 2:
        if (func_00139998(temp_s0) == 0) {
            func_00137CF8(temp_s0, self->unk220, 1, 0xA);
            func_0017BC68(self->unk530.v);
            sound_play(self->unk49C);
            boss_sound_play(temp_s0, self->unk448);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
    default:
        return;
    case 3:
        if (boss_motion(temp_s0) == 0) {
            boss_set_motion(temp_s0, self->unk230, 1);
            sound_play(self->unk4A0);
            sound_play(self->unk4A8);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 4:
        if (boss_motion(temp_s0) == 0) {
            boss_set_motion(temp_s0, self->unk240, 1);
            func_0017BCA8(self->unk530.v);
            boss_sound_play(temp_s0, self->unk43C);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 5:
        if (boss_motion(temp_s0) == 0) {
            func_00139858(temp_s0, vec_add(boss_place(temp_s0), up((f32 *) ((s32) self + 0x80))), 1.0f, 0);
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 6:
        if (func_00139998(temp_s0) == 0) {
            func_0017A2C0((s32) self);
            func_0017CA68((s32) self + 4, 1);
            return;
        }
        break;
    }
}

void func_00177278(s32 arg0, BossSpector *self, s32 arg2) {
    s32 who = self->unk0;
    s128 at;
    f32 angle, turn;

    if (func_0013D1E0(who) != 0 && self->unk8 - 9 < 6) {
        func_0017CA68((s32) self + 4, 6);
        return;
    }
    switch (self->unk8) {
    case 0:
        boss_set_motion(who, self->unk290, 1);
        effect_make(D_004F6600[0], vec_add(boss_place(who), vec_only_y(10.0f)));
        func_00139980(who);
        if (arg2 == -1) {
            arg2 = random_below(0x64) < 0x32;
        }
        if (arg2 != 0) {
            M2C_FIELD((s32) self, s32 *, 8) = 12;
        } else {
            M2C_FIELD((s32) self, s32 *, 8) = 1;
        }
        break;
    case 1:
        if (boss_motion(who) == 0) {
            func_00138FA0(who);
            func_0017A2C0((s32) self);
            sound_play(self->unk4C8);
            self->unkC = FRAMES(0x3C);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        if (--self->unkC <= 0) {
            at = func_0017EF88(D_004F6610[0]);
            boss_set_motion(who, self->unk290, 1);
            boss_set_place(who, ground_below(at));
            boss_turn_to_player(who);
            func_00138F90(who);
            func_0017A070((s32) self);
            sound_play(self->unk4CC);
            turn = direction_to_yaw(direction_between_flat(boss_place(who), player_place())) * 180.0f * 0.3183099f;
            func_0013B540(who, turn + (random_below(2) != 0 ? -20.0f : 20.0f));
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 3:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk2D0, 1);
            func_001791A0((s32) self, 0);
            func_0017A2C0((s32) self);
            func_0013D420(who, D_004F6620[0], D_004F6630[0], D_004F6640[0]);
            boss_sound_play(who, self->unk430);
            func_00179620((s32) self);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 4:
        self->unk510.v = player_place();
        boss_turn_toward(who, player_place(), 2.0f);
        if (boss_motion_passed(who, 0x18) != 0) {
            func_001791A0((s32) self, 1);
        }
        if (boss_motion_passed(who, 0x3C) != 0) {
            func_001791A0((s32) self, 0);
        }
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk2E0, -1);
            boss_effect_stop(who, D_004F6650[0]);
            func_0013D420(who, D_004F6660[0], D_004F6670[0], D_004F6680[0]);
            sound_play(self->unk4E0);
            boss_sound_play(who, self->unk44C);
            self->unkC = self->dashTime;
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 5:
        if (float_abs(boss_player_angle(who)) <= 60.0f) {
            boss_turn_to_player(who);
        }
        if (func_00139518(who, self->dashSpd) != 0) {
            boss_effect_stop(who, D_004F6690[0]);
            M2C_FIELD((s32) self, s32 *, 8) = 8;
        } else if (func_0013A7F0(who, boss_place(who), self->dashSpehere) != 0 || self->unkC-- <= 0) {
            boss_set_motion(who, self->unk2F0, 1);
            boss_effect_stop(who, D_004F66A0[0]);
            effect_make(D_004F66B0[0], boss_place(who));
            sound_play(self->unk4D4);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 6:
        if (boss_motion(who) == 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 7:
        func_00179480((s32) self);
        func_0017A2C0((s32) self);
        func_0017CA68((s32) self + 4, 1);
        break;
    case 8:
        func_00137CF8(who, self->unk300, 1, 5);
        func_001791A0((s32) self, 4);
        func_0017A2C0((s32) self);
        sound_play(self->unk4D4);
        effect_make_turned(D_004F66C0[0], func_001383C0(who), boss_direction(who), 1.0f);
        camera_shake(1.0f, 14.0f, 0.0f, 0x14);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 9:
        func_00139548(who, 0.32f);
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk310, -1);
            func_0013D420(who, D_004F66D0[0], D_004F66E0[0], D_004F66F0[0]);
            boss_effect_stop(who, D_004F6700[0]);
            func_00137B50(who, self->unk498, (s128) 0, 100.0f);
            self->unkC = self->furafuraTime;
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 10:
        if (--self->unkC <= 0) {
            func_00137D50(who, self->unk320, 1, 0xA, 1.6f);
            boss_effect_stop(who, D_004F6710[0]);
            func_0013D278(who, 0xF0);
            boss_sound_stop(who);
            func_0017A070((s32) self);
            func_001791A0((s32) self, 5);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 11:
        if (func_00137E70(who) >= 0xC8) {
            boss_turn_toward(who, player_place(), 4.0f);
        }
        if (boss_motion_passed(who, 0x3C) != 0) {
            func_001791A0((s32) self, 0);
        }
        if (boss_motion_passed(who, 0xDC) != 0) {
            func_001791A0((s32) self, 5);
        }
        if (boss_motion_passed(who, 0x12C) != 0) {
            func_001791A0((s32) self, 0);
        }
        if (boss_motion(who) == 0) {
            M2C_FIELD((s32) self, s32 *, 8) = 7;
        }
        break;
    case 12:
        if (boss_motion(who) == 0) {
            angle = random_unit() * 360.0f;
            boss_set_place(who, func_0017A328(D_004F6720[0], angle * 3.1415926f * 0.0055555553f, self->warpLength, self->warpLength));
            boss_set_motion(who, self->unk290, 1);
            boss_turn_to_player(who);
            sound_play(self->unk4CC);
            func_0017A2C0((s32) self);
            func_00178D00((s32) self, angle);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 13:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk2A0, 1);
            boss_sound_play(who, self->unk48C);
            switch (func_00138F50(who)) {
            case 0:
                self->unkC = self->laughTime_b;
                break;
            case 1:
                self->unkC = self->laughTime_y;
                break;
            case 2:
                self->unkC = self->laughTime_r;
                break;
            }
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 14:
        boss_turn_to_player(who);
        if (self->unk5A0 != 0) {
            func_00137D80(who);
            M2C_FIELD((s32) self, s32 *, 8) = 3;
        } else {
            if (boss_motion_is(who, self->unk2A0) != 0 && boss_motion_passed(who, 0x48) != 0) {
                func_001791A0((s32) self, 6);
            }
            if (boss_motion(who) == 0) {
                boss_set_motion(who, self->unk2B0, -1);
            }
            if (--self->unkC <= 0) {
                boss_set_motion(who, self->unk2C0, 1);
                func_0017A070((s32) self);
                M2C_FIELD((s32) self, s32 *, 8)++;
            }
        }
        break;
    case 15:
        if (self->unk5A0 != 0) {
            func_00137D80(who);
            M2C_FIELD((s32) self, s32 *, 8) = 3;
        } else {
            if (boss_motion_passed(who, 0xC) != 0) {
                func_001791A0((s32) self, 0);
            }
            if (boss_motion(who) == 0) {
                M2C_FIELD((s32) self, s32 *, 8) = 3;
            }
        }
        break;
    }
}
