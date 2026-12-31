#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "boss/boss_bigyel.h"
#include "game.h"
#include "version.h"

void boss_sound_play(s32, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 name_table_value(s32, s128);
void func_00139450(s32, s32, s32);
void func_0013B090(s32, s128);
s32 func_0013D1E0(s32);
void func_0013D5E8(s32);
void func_00168200(s32);
s32 func_00168400(s32);
void func_00168478(s32, f32);
void func_00168998(s32);
void func_00168A20(s32);
void func_00168A90(s64);
void func_00168F60(s32);
void func_00169628(s32);
void func_00169760(s32);
void func_001697E8(s32);
void func_0017CA68(s32, s32);
s128 func_0017EF88(s128);
void boss_hit_player(s32, s128, s32, s32);
void func_0017F720(void);
s128 sound_play(s32);
s32 player_state(void);
void player_freeze(s32);
s128 player_place(void);
void camera_shake(f32, f32, f32, s32);
f32 func_001C9BE0(s128, s128, s128);
void func_001682C8(s32, s128, f32, f32, f32, f32);
void func_00167DD0(s32, f32);
void func_00168028(s32);
void func_00169058(s32);
void func_00168050(s32, s32, s128);

extern s128 D_004F3C50[];
extern s128 D_004F3C60[];
extern s128 D_004F3C70[];
extern s128 D_004F3C80[];
extern s128 D_004F3C90[];
extern s128 D_004F3CA0[];
extern s128 D_004F3CB0[];

void func_00167078(s32 arg0, BossBigyel *self) {
    s32 who = self->unk0;
    s32 area = player_state();
    s128 a, b, target;

    if (func_0013D1E0(who) != 0 && self->unkBB8 != 0) {
        func_0017CA68((s32) self + 4, 3);
        return;
    }
    if (self->unkB48 != 0) {
        if (D_003B20A0.frame % FRAMES(5) == 0) {
            camera_shake(0.6f, 5.0f, 5.0f, 5);
        }
        if (D_003B20A0.frame % FRAMES(80) == 0) {
            boss_sound_play(who, self->unk39C);
        }
    }
    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0: {
        s32 kind = 0xA;

        if (self->unkBEC != 0) {
            self->unkBEC = 0;
            kind = 9;
        }
        func_00137D28(who, M2C_FIELD((s32) self + kind * 0x10, s128 *, 0xE0), 1, M2C_FIELD((s32) self + kind * 4, f32 *, 0x2F0));
        sound_play(self->unk3B8);
        boss_sound_play(who, self->unk380);
        self->unkB38 = 0;
        self->unkBE4 = 1;
        self->unk8++;
        break;
    }
    case 1:
        if (boss_motion(who) == 0) {
            func_00169760((s32) self);
            self->unk8++;
        }
        break;
    case 2:
        func_00137D28(who, self->unk190, 1, self->speed_bs_bgy_sui2);
        func_00168F60((s32) self);
        self->unkB48 = 1;
        self->unkBE4 = 0;
        self->unkC = 0xC8;
        self->unkC0C = 0;
        self->unk8++;
        break;
    case 3:
        func_00167DD0((s32) self, (u32) (area - 7) < 3 ? self->breathSpd1 : self->breathSpd0);
        if (--self->unkC > 0 && D_003B20A0.frame % (u32) FRAMES(M2C_FIELD((s32) self, s32 *, 0xB8)) == 0) {
            target = func_0017EF88(D_004F3C50[0]);
            func_00168050((s32) self, random_below(2), target);
            target = func_0017EF88(D_004F3C60[0]);
            func_00168050((s32) self, random_below(2), target);
        }
        if (player_state() == 0x2D) {
            func_00169058((s32) self);
            func_00168028((s32) self);
            self->unk8 = 0xC;
            return;
        }
        a = vec_add(name_table_value(who, D_004F3C70[0]), vec_with_x((s128) 0, -100.0f));
        b = vec_add(name_table_value(who, D_004F3C80[0]), vec_with_x((s128) 0, 100.0f));
        if (func_001C9BE0(a, b, player_place()) <= self->breathDist) {
            if (++self->unkC0C >= self->breathCnt) {
                self->unk8++;
            }
            return;
        } else {
            self->unkC0C = 0;
            if (boss_motion(who) == 0) {
                func_0013D5E8(who);
                func_00139450(who, 3, 1);
                self->unk8 = 0xA;
            }
        }
        break;
    case 4:
        func_0017F720();
        player_freeze(1);
        self->unk8++;
        break;
    case 5:
        func_001682C8((s32) self, name_table_value(who, D_004F3C90[0]), 0.0f, 0.5f, 0.008f, 0.0f);
        sound_play(0x1812);
        self->unk8++;
        break;
    case 6:
        func_00168478((s32) self, 7.0f);
        if (func_00168400((s32) self) == 0) {
            func_00137D28(who, self->unk1A0, 1, self->speed_bs_bgy_sui3);
            func_00169058((s32) self);
            func_00168028((s32) self);
            sound_play(self->unk3C0);
            self->unkC = FRAMES(0x78);
            self->unk8++;
        }
        break;
    case 7:
        if (D_003B20A0.frame % FRAMES(30) == 0) {
            sound_play(self->unk3C8);
        }
        if (self->unkC-- <= 0) {
            self->unk8++;
        }
        break;
    case 8:
        if (boss_motion_passed(who, 0x96) != 0) {
            func_001682C8((s32) self, name_table_value(who, D_004F3CA0[0]), 0.0f, self->spitSpd, self->spitAcc, 0.0f);
            boss_sound_play(who, self->unk3AC);
            self->unk8++;
        }
        break;
    case 9:
        if (func_00168400((s32) self) == 0) {
            boss_hit_player(arg0, (s128) 0, 0, 0x80000);
            sound_play(self->unk3B8);
            self->unk8 = 0xD;
        }
        break;
    case 10:
        func_00137D28(who, self->unk1B0, 1, self->speed_bs_bgy_sui4);
        sound_play(self->unk3B8);
        func_00168028((s32) self);
        func_001697E8((s32) self);
        self->unkB38 = 0;
        self->unk8++;
        break;
    case 11:
        if (boss_motion_passed(who, 0x14) != 0) {
            func_00168998((s32) self);
        }
        if (boss_motion_passed(who, 0x8C) != 0) {
            func_00168A20((s32) self);
        }
        if (boss_motion_passed(who, 0x24) != 0) {
            boss_sound_play(who, self->unk3A0);
        }
        if (boss_motion_passed(who, 0xA2) != 0) {
            boss_sound_play(who, self->unk3B0);
        }
        if (func_0013D1E0(who) != 0) {
            func_0017CA68((s32) self + 4, 3);
            return;
        }
        if (boss_motion(who) == 0) {
            func_00168200((s32) self);
            self->unkB38 = 1;
            self->unk8++;
        }
        break;
    case 12:
        if (func_00168400((s32) self) == 0) {
            func_00137D50(who, self->unk1C0, 1, 0x3C, self->speed_bs_bgy_sui7);
            self->unkB38 = 1;
            self->unk8++;
        }
        break;
    case 13:
        if (boss_motion_passed(who, 0x1E) != 0) {
            func_00168A90((s32) self);
        }
        func_00169628((s32) self);
        if (boss_motion(who) == 0) {
            func_0017CA68((s32) self + 4, 0);
        }
        player_freeze(0);
        break;
    }
    if (M2C_FIELD((s32) self, u32 *, 8) - 7 < 2) {
        func_0013B090(who, D_004F3CB0[0]);
    }
}
