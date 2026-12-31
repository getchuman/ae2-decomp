#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s128 boss_direction(s32);
f32 boss_player_angle(s32);
s128 name_table_value(s32, s128);
s32 func_00138F50(s32);
void func_001392B0(s32, s128);
void boss_turn(s32, f32);
void boss_turn_to_player(s32);
void func_0013B3F8(s32);
void func_001589D0(s32);
void func_00158BA8(s32);
void func_00158C70(s32);
void func_0017CA68(s32, s32);
s32 object_work(s32, s32);
void object_delete(s32);
s32 func_001FB4F8(s128, s128, s128, s128, s32, s32);
void func_00137CF8(s32, s128, s32, s32);
extern s128 D_004F1420[];
extern s128 D_004F1430[];
extern s128 D_004F1440[];
#include "script_stack.h"
#include "boss/boss_white.h"
#include "game.h"

void boss_white_escape(s32 arg0, BossWhite *self) {
    s32 who = self->unk0;
    s32 boss = object_work(self->unk3FC, 0);

    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        self->unk418 = 0;
        func_0013B3F8(who);
        boss_set_motion(who, self->unk290, 1);
        boss_turn_to_player(who);
        boss_turn(who, 180.0f);
        self->unk424 = self->escSpeed;
        self->unk430.v = 0;
        func_00158BA8((s32) self);
        boss_sound_play(who, self->unk388);
        self->unkC = M2C_FIELD((s32) self, s32 *, 0x48);
        self->unk8++;
        break;
    case 1:
        if (boss_motion(who) == 0) {
            s32 motion;

            if (random_below(0x64) < 0x32) {
                motion = boss_player_angle(who) > 0.0f ? 0x24 : 0x25;
            } else {
                motion = 0x23;
            }
            boss_set_motion(who, M2C_FIELD(motion * 0x10 + (s32) self, s128 *, 0x60), 1);
        }
        if (D_003B20A0.frame % M2C_FIELD((s32) self, u32 *, 0x4C) == 0 && random_below(0x64) < self->missileRate && func_00138F50(who) != 0) {
            self->unk8 = 3;
        }
        if (M2C_FIELD(boss, s32 *, 0x644) == 0) {
            self->unk8++;
        }
        break;
    case 2:
        if (boss_motion(who) == 0) {
            func_00158C70((s32) self);
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    case 3:
        func_00137CF8(who, self->unk2C0, 1, 0xA);
        self->unk8++;
        break;
    case 4:
        if (boss_motion_passed(who, 0x14) != 0 || boss_motion_passed(who, 0x1E) != 0 || boss_motion_passed(who, 0x28) != 0 || boss_motion_passed(who, 0x32) != 0) {
            func_001392B0(who, D_004F1420[0]);
        }
        if (boss_motion(who) == 0) {
            self->unk8 = 1;
        }
        break;
    case 5:
        func_00137CF8(who, self->unk2D0, 1, 0xA);
        self->unk8++;
        break;
    case 6:
        if (boss_motion_passed(who, 0xE) != 0) {
            s128 step = vec_scale(boss_direction(who), -20.0f);
            s128 to = vec_add(boss_place(who), step);

            object_delete(func_001FB4F8((s128) 0, name_table_value(who, D_004F1430[0]), to, D_004F1440[0], 0x16, 0));
        }
        if (boss_motion(who) == 0) {
            self->unk8 = 1;
        }
        break;
    }
    func_001589D0((s32) self);
}
