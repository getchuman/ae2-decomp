#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_spector.h"
#include "version.h"
void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void func_00138FA8(s32, s32);
s32 boss_turn_toward(s32, s128, f32);
void func_001398D0(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_00139A40(s32, f32, f32);
s32 func_00139AC8(s32);
s32 func_0013DB00(s32, s32);
s128 bs_place(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EE80(s32, s128, f32);
void func_00178300(s32);
void func_00178380(s32);
void func_00178440(s32);
void func_001785C8(s32, f32, f32, f32);
void func_001788B8(s32);
void func_001793F0(s32);
void func_00179480(s32);
void func_0017A070(s32);
void func_0017A2C0(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 func_0017E9F8(s128);
s32 func_001BCD90(void);
s128 object_position(s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
void func_00139858(s32, s128, f32, s32);
extern s128 D_004F6430[];

void boss_spector_move(s32 arg0, BossSpector *self) {
    s32 who = self->unk0;
    s32 ball = (s32) self + 0x5E0;
    s128 to;

    switch (self->unk8) {
    case 0:
        if (self->unk4F0 == 0) {
            switch (func_0013DB00(who, (s32) self + 0xD40)) {
            case 0:
                M2C_FIELD((s32) self, s32 *, 8) = 3;
                break;
            case 1:
                M2C_FIELD((s32) self, s32 *, 8) = 6;
                break;
            case 2:
                M2C_FIELD((s32) self, s32 *, 8) = 9;
                break;
            }
        } else {
            f32 rate = 2.0f;

            to = vec_with_y(boss_place(who), self->floatHeight);

            if (boss_motion(who) == 0) {
                func_001788B8((s32) self);
            }
            func_00139858(who, to, rate, 0);
            func_00138FA8(who, 0);
            func_0013EB08(ball, to, 0.0f, 0.0f, self->floatHeight / rate, 0, 0, 0);
            func_0017A2C0((s32) self);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 1:
        func_001793F0((s32) self);
        boss_turn_toward(who, vec_add(boss_place(who), vec_with_z((s128) 0, 1.0f)), 8.0f);
        func_0013EE80(ball, vec_add(bs_place(ball), vec_with_z((s128) 0, 1.0f)), 8.0f);
        if (func_00139998(who) == 0) {
            boss_set_motion(who, self->unk3E0, 1);
            func_0013E9D8(ball, self->unk420, 1, 0);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        if (boss_motion(who) == 0) {
            self->unk540 = 0;
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 3:
        func_00178300((s32) self);
        func_00137B50(who, self->unk4D8, (s128) 0, 100.0f);
        self->unkC = self->floatTime;
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 4:
        func_00178440((s32) self);
        if (--self->unkC <= 0 && (func_001BCD90() == 0 || func_001BCD90() == 3)) {
            func_00139980(who);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 5:
        self->unk4F4 = func_0013DB00(who, (s32) self + 0xDB0) + 4;
        boss_sound_stop(who);
        func_0017CA68((s32) self + 4, 5);
        break;
    case 6:
        to = object_position(func_0017E9F8(D_004F6430[0]));
        func_00139858(who, to, 2.0f * self->floatSpd, 0);
        func_00138FA8(who, 0);
        func_00137CF8(who, self->unk110, -1, 0xA);
        boss_sound_stop(who);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 7:
        func_001785C8((s32) self, self->floatHeight, self->floatUpDn, 1.0f);
        boss_turn_toward(who, player_place(), 2.0f);
        if (func_00139998(who) == 0) {
            func_00137CF8(who, self->unk180, 1, 0xA);
            self->unk5A4 = 1;
            boss_sound_play(who, self->unk488);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 8:
        boss_turn_toward(who, player_place(), 2.0f);
        if (boss_motion(who) == 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 9:
        func_00179480((s32) self);
        func_00178380((s32) self);
        func_0013E9D8(ball, self->unk410, 1, 0xA);
        func_00137CF8(who, self->unk3B0, 1, 0xA);
        self->unk5A4 = 0;
        boss_sound_stop(who);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 10:
        boss_turn_toward(who, vec_add(boss_place(who), vec_with_z((s128) 0, 1.0f)), 8.0f);
        func_0013EE80(ball, vec_add(bs_place(ball), vec_with_z((s128) 0, 1.0f)), 8.0f);
        if (boss_motion_passed(who, 0x1E) != 0) {
            s32 off = random_below(2) != 0 ? 0x440 : 0x444;

            boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 11: {
        s32 n;

        func_00139A40(who, 25.999999f, -0.1f);
        if (low_float(pcpyud_a0(boss_place(who))) < 0.0f) {
            to = vec_with_z((s128) 0, 70.0f);
            n = FRAMES(0x32);
        } else {
            to = vec_add(boss_place(who), vec_with_z((s128) 0, 30.0f));
            n = FRAMES(0x28);
        }
        func_001398D0(who, to, n, 1);
        func_00138FA8(who, 0);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    }
    case 12:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk3C0, -1);
        }
        if (func_00139AC8(who) != 0) {
            boss_set_motion(who, self->unk3D0, 1);
            func_0017A070((s32) self);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 13:
        if (boss_motion(who) == 0) {
            self->unk54C = self->attackCnt;
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}
