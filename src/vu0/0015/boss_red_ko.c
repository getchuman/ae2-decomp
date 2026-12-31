#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_red.h"
#include "game.h"
#include "version.h"
s32 effect_make(s128, s128);
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void boss_set_place(s32, s128);
s128 boss_direction(s32);
s128 name_table_value(s32, s128);
void func_00138F70(s32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013B590(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013D5E8(s32);
void func_00161238(s32);
s128 ground_below(s128);
void func_00192E70(s32);
s128 sound_play(s32);
void player_freeze(s32);
extern s128 D_004F2420[], D_004F2430[], D_004F2440[], D_004F2450[];

void boss_red_ko(s32 arg0, BossRed *arg1) {
    s32 off;
    s32 self = arg1->unk0;

    switch (arg1->unk8) {
    case 0: {
        s128 at;

        func_00137CF8(self, arg1->unk460, 1, 0xA);
        func_0013D5E8(self);
        func_0013B4C0(self, 2);
        at = boss_place(self);
        func_0013B4E0(self, vec_add(at, vec_set(0.0f, 10.0f, 0.0f, 0.0f)));
        func_0013B4F8(self, boss_direction(self), 100.0f);
        func_0013B578(self, 20.0f);
        func_0013B590(self, 0.04f);
        player_freeze(1);
        func_00192E70(0x64);
        arg1->unkC = 0x64;
        arg1->unk8++;
        break;
    }
    case 1:
        func_0013B5E8(self, 30.0f);
        effect_make(D_004F2420[0], boss_place(self));
        sound_play(0x8A4);
        boss_sound_play(self, arg1->unk608);
        arg1->unk8++;
        break;
    case 2: {
        s32 left = arg1->unkC - 1;

        left = left < 0 ? 0 : left;
        arg1->unkC = left;
        func_00192E70(left);
        if (boss_motion_passed(self, 0x94) != 0) {
            boss_sound_play(self, arg1->unk644);
            arg1->unk8++;
        }
        if (boss_motion_passed(self, 0x3A) != 0) {
            effect_make(D_004F2430[0], ground_below(name_table_value(self, D_004F2440[0])));
            sound_play(arg1->unk6C4);
        }
        break;
    }
    case 3:
        if (boss_motion_passed(self, 0xD2) != 0) {
            sound_play(arg1->unk66C);
            arg1->unk8++;
        }
        break;
    case 4:
        if (boss_motion(self) == 0) {
            s128 way, flat;

            func_00138F70(self);
            boss_set_motion(self, arg1->unk470, -1);
            way = name_table_value(self, D_004F2450[0]);
            way = vec_sub(way, boss_place(self));
            flat = vec_with_y(way, 0.0f);
            boss_set_place(self, vec_add(boss_place(self), flat));
            player_freeze(0);
            func_00192E70(0);
            func_00161238((s32) arg1);
            arg1->unk8++;
        }
        break;
    case 5:
        if (D_003B20A0.frame % FRAMES(240) == 0 && random_below(0x64) < 0x1E) {
            off = random_below(2) != 0 ? 0x61C : 0x620;

            boss_sound_play(self, *(s32 *) ((s32) arg1 + off));
        }
        break;
    }
}
