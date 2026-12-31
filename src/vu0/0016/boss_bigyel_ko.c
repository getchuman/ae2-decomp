#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
M2C_UNK func_001DB8D0();
void boss_common_create(s32, s32, s128, s128);
void func_00137820(s32);
void boss_lamp_on(s32);
void func_001379E8(s32, f32);
void boss_sound_play(s32, s32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137D80(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
s32 func_00138ED8(s32, s32);
void func_00138F70(s32);
void boss_put_on_ground(s32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D5E8(s32);
void func_0013D6B8(s32, s128, f32);
s32 func_0017E9F8(s128);
void func_0017F720(void);
void func_0017FE78(s128);
void func_00192E70(s32);
void cinema_bars_show(void);
void cinema_bars_hide(void);
s32 func_001C5530(s32, s32, s128);
void fade_start(s32, s32, s128);
void fade_stop(void);
s128 object_position(s32);
s32 func_001DB958(s128);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
void func_00270190(s32);
void player_freeze(s32);
s128 player_place(void);
void boss_camera_start(s32);
extern s128 D_004F3A60[];
extern s128 D_004F3A70[];
extern s128 D_004F3A80[];
extern s128 D_004F3A90[];
extern s128 D_004F3AA0[];
extern s128 D_004F3AB0[];
extern s128 D_004F3AC0[];
extern s128 D_004F3AD0[];
extern s128 D_004F3AE0[];
extern s128 D_004F3AF0[];
#include "script_stack.h"
#include "boss/boss_bigyel.h"
#include "game.h"
#include "version.h"

void boss_bigyel_ko(s32 arg0, BossBigyel *self) {
    s32 who = self->unk0;

    self->unkB90.v = (s128) 0;
    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        func_00137D50(who, self->unk2B0, 1, 0xA, self->speed_bs_bgy_sui9);
        self->unkB38 = 0;
        boss_lamp_on(who);
        self->unk3E0 = 40.0f;
        player_freeze(1);
        func_0017F720();
        func_0017FE78(D_004F3A60[0]);
        func_0013D420(who, D_004F3A70[0], D_004F3A80[0], D_004F3A90[0]);
        func_00192E70(0x64);
        boss_sound_stop(who);
        cinema_bars_show();
        func_001DB8D0(func_001DB958(D_004F3AA0[0]));
        boss_sound_play(who, self->unk3A4);
        self->unkC = FRAMES(0x78);
        self->unk8++;
        break;
    case 1:
        if (boss_motion_passed(who, 0x44) != 0) {
            func_00137D80(who);
        }
        func_0013D6B8(who, D_004F3AB0[0], self->unk3E0);
        func_001379E8(who, self->unk3E0);
        if (--self->unkC == 1) {
            fade_start(2, 0x64, vec_with_word_x((s128) 0, 1));
        }
        self->unk3E0 -= PER_FRAME(0.2f);
        func_001384F8(who, vec_set(self->unk3E0, self->unk3E0, self->unk3E0, 0.0f));
        if (self->unk3E0 <= 0.35f) {
            self->unk3E0 = 0.35f;
            self->unkC = 0x78;
            self->unk8++;
        }
        break;
    case 2:
        if (self->unkC == FRAMES(0x50)) {
            func_0017FE78(D_004F3AC0[0]);
        }
        if (--self->unkC <= 0) {
            fade_stop();
            fade_start(3, 0x64, (s128) 0);
            func_0013B4C0(who, 2);
            func_0013B4E0(who, object_position(func_0017E9F8(D_004F3AD0[0])));
            func_0013B4F8(who, vec_with_z((s128) 0, 1.0f), 50.0f);
            func_0013B578(who, 10.0f);
            self->unk8++;
        }
        break;
    case 3:
        func_0013D5E8(who);
        boss_common_create(who, arg0, D_004F3AE0[0], self->unk2E0);
        func_001384F8(who, vec_set(self->unk3E0, self->unk3E0, self->unk3E0, 0.0f));
        boss_set_size(who, 1.9999999f);
        func_00137820(who);
        func_00138ED8(who, 0x64);
        boss_set_motion(who, self->unk2E0, -1);
        boss_put_on_ground(who);
        func_00138F70(who);
        camera_set_eye(-2, player_place());
        camera_set_look(-2, boss_place(who));
        func_00270190(-2);
        boss_camera_start(who);
        func_001C5530(2, arg0, D_004F3AF0[0]);
        cinema_bars_hide();
        self->unkC = FRAMES(0x64);
        self->unk8++;
        break;
    case 4:
        if (--self->unkC <= 0) {
            player_freeze(0);
            func_00192E70(0);
            self->unk8++;
        }
        break;
    case 5:
        if (D_003B20A0.frame % FRAMES(180) == 0 && random_below(0x64) < 0x14) {
            boss_sound_play(who, self->unk3B4);
        }
        break;
    }
}
