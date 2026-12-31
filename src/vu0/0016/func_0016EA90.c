#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_goriack.h"
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
void boss_sound_play(s32, s32);
void func_00137B38(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s32 func_00138F50(s32);
void func_0013CD50(s32, s128, s128, f32, f32, f32, f32);
s32 func_0013CE50(s32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
s32 func_0013DF20(s32, s128, s32);
s128 bs_place(s32);
void bs_set_place(s32, s128);
void func_0013E940(s32);
s32 func_0013E948(s32, s128, s32);
s32 func_0013EBB8(s32);
void bs_effect_stop(s32);
void func_0016FC50(s32, s32, s32, s32, s32);
s128 func_0016FCA8(s32, s32);
s128 func_0016FCD8(s32);
s32 func_00170660(s32);
void func_00170B10(s32, s32);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
s128 sound_play(s32);
void vibration_play(s128, s32);
void camera_shake(f32, f32, f32, s32);
s32 player_state(void);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
void func_0013E920(s32);
void func_0013D658(s32, s128, s128);
void bs_effect_start(s32, s128, s128, f32);
extern s128 D_004F50A0[];
extern s128 D_004F50B0[];
extern s128 D_004F50C0[];
extern s128 D_004F50D0[];
extern s128 D_004F50E0[];
extern s128 D_004F50F0[];
extern s128 D_004F5100[];
extern s128 D_004F5110[];
extern s128 D_004F5120[];
extern s128 D_004F5130[];
extern s128 D_004F5140[];
extern s128 D_004F5150[];
extern s128 D_004F5160[];
extern s128 D_004F5170[];
extern s128 D_004F5180[];

void func_0016EA90(s32 arg0, BossGoriack *self) {
    s32 who = self->unk0;
    s32 ball = (s32) self + 0x610;
    s128 at = func_0016FCD8((s32) self);

    if (func_0013D1E0(who) != 0 && self->unk1478 != 0) {
        func_0017CA68((s32) self + 4, 3);
        self->unk1494 = 0;
        self->unk14A8 = 1;
        return;
    }
    if (player_state() == 0x28 && self->unk1494 == 0) {
        func_00137B38(who, self->unk51C);
    }
    switch (self->unk8) {
    case 0:
        func_00137CF8(who, self->unk3C0, 1, 0xA);
        func_0016FC50((s32) self, 0, 0x10, 1, 0xA);
        func_0016FC50((s32) self, 1, 0x10, 1, 0xA);
        self->unk14B8 = 1;
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        if (boss_motion_passed(who, 0x32) != 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        func_0013D420(who, D_004F50A0[0], D_004F50B0[0], D_004F50C0[0]);
        func_0013D658(who, D_004F50D0[0], at);
        sound_play(self->unk574);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 3:
        if (boss_motion_passed(who, 0x64) != 0) {
            boss_sound_play(who, self->unk4C0);
        }
        func_0013D658(who, D_004F50E0[0], at);
        if (boss_motion_passed(who, 0x147) != 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 4:
        func_0013E920(ball);
        bs_set_place(ball, at);
        {
        s128 *name = D_004F50F0;
        at = 0;
        at = vec_with_z(at, 140.0f);
        bs_effect_start(ball, *name, (s128) 0, 1.0f);
        }
        func_0013EB08(ball, at, self->bombSpd, self->bombAcc, 0.0f, 0, 0, 1);
        boss_effect_stop(who, D_004F5100[0]);
        boss_sound_play(who, self->unk4D4);
        sound_play(self->unk578);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 5:
        func_0013E948(ball, (s128) 0, 0);
        if (func_0013EBB8(ball) == 0) {
            bs_effect_stop(ball);
            func_0013E940(ball);
            func_0013CD50(who, D_004F5110[0], bs_place(ball), self->wavWidth, 20.0f, self->wavRad, self->wavSpd);
            sound_play(self->unk57C);
            vibration_play(D_004F5120[0], 0);
            camera_shake(1.0f, 14.0f, 0.0f, 0x1E);
            func_0013DF20((s32) self + 0x16D4, bs_place(ball), 0);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 6:
        func_00137CF8(who, self->unk3F0, 1, 0xA);
        func_0016FC50((s32) self, 0, 0x11, 1, 0xA);
        func_0016FC50((s32) self, 1, 0x11, 1, 0xA);
        sound_play(self->unk580);
        self->unk1494 = 1;
        self->unkC = M2C_FIELD(func_00138F50(who) * 4 + (s32) self, s32 *, 0x1480);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 7:
        func_00170B10((s32) self, -1);
        if (boss_motion_passed(who, 0x8A) != 0) {
            effect_make_turned(D_004F5130[0], boss_place(who), vec_with_y((s128) 0, 1.0f), 1.0f);
            sound_play(self->unk588);
        }
        if (boss_motion_passed(who, 0x96) != 0) {
            self->unk14A8 = 0;
        }
        if (boss_motion_passed(who, 0xB7) != 0) {
            sound_play(self->unk58C);
            effect_make(D_004F5140[0], ground_below(func_0016FCA8((s32) self, 0)));
        }
        if (boss_motion_passed(who, 0xC8) != 0) {
            sound_play(self->unk58C);
            effect_make(D_004F5150[0], ground_below(func_0016FCA8((s32) self, 1)));
        }
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk400, -1);
            func_0016FC50((s32) self, 0, 0x12, -1, 0);
            func_0016FC50((s32) self, 1, 0x12, -1, 0);
        }
        if (--self->unkC <= 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 8:
        func_00137CF8(who, self->unk430, 1, 0xA);
        func_0016FC50((s32) self, 0, 0x13, 1, 0xA);
        func_0016FC50((s32) self, 1, 0x13, 1, 0xA);
        sound_play(self->unk580);
        self->unk1494 = 0;
        self->unk14A8 = 1;
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 9:
        func_00170B10((s32) self, 1);
        if (boss_motion_passed(who, 0xEB) != 0) {
            effect_make_turned(D_004F5160[0], boss_place(who), vec_with_y((s128) 0, 1.0f), 1.0f);
            sound_play(self->unk590);
        }
        if (boss_motion_passed(who, 0x87) != 0) {
            sound_play(self->unk58C);
            effect_make(D_004F5170[0], ground_below(func_0016FCA8((s32) self, 0)));
            effect_make(D_004F5180[0], ground_below(func_0016FCA8((s32) self, 1)));
        }
        if (boss_motion(who) == 0) {
            func_0016FC50((s32) self, 0, 2, -1, 0xA);
            func_0016FC50((s32) self, 1, 2, -1, 0xA);
            func_00170660((s32) self);
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
    if (M2C_FIELD((s32) self, s32 *, 8) >= 6 && func_0013CE50(who) == 0) {
        self->unk14B8 = 0;
    }
}
