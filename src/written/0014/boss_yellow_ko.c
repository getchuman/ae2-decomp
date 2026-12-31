#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_yellow.h"
#include "version.h"

void func_001378D8(s32);
void boss_sound_play(s32, s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void func_00138F70(s32);
void func_00138FA0(s32);
void func_00138FA8(s32, s32);
void func_00139450(s32, s32, s32);
void func_001398D0(s32, s128, f32, s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139AC8(s32);
s128 boss_camera_start(s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_00148428(s32);
void func_00148460(s32);
void func_001490C0(s32, s32);
void func_00149180(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
void func_0017F760(s128, s128, s128, s128, s128);
s32 func_00180058(void);
void func_00192E70(s32);
s32 func_0019D840(s128);
s32 func_001BCD90(void);
s32 effect_make(s128, s128);
s32 player_first(void);
s32 player_state(void);
void player_freeze(s32);
s32 player_health(void);
void player_stop_damage(void);
void player_clear_start(void);

extern s32 D_003E0664[];
extern M2C_UNK D_004EEA30[];
extern M2C_UNK D_004EEA40[];

void boss_yellow_ko(s32 arg0, BossYellow *self) {
    s32 ticks;
    s32 actor;
    s32 delay;
    s32 state;
    void *timer;

    state = M2C_FIELD((s32) self, s32 *, 8);
    actor = self->unk0;
    switch (state) {
    case 0:
        if ((low_float(prot3w(player_place())) > 11.0f) && ((player_state() == 5) || (player_state() == 0xC) || (player_state() == 0x2A))) {
            func_0017F760(ground_below(player_place()), M2C_FIELD(player_first(), s128 *, 0x20), vec_with_y_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), 0);
            player_stop_damage();
            player_freeze(1);
        }
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        func_00148370(actor, self->unk240, 1, 0xA, self->speed_bs_yel_ko1);
        boss_sound_play(actor, self->unk350);
        func_0013B4C0(actor, 6);
        player_freeze(1);
        func_00192E70(0x64);
        func_00139450(actor, 0, 0x10);
        func_00139450(actor, 1, 0x21);
        self->unkC = 0x64;
        M2C_FIELD((s32) self, s32 *, 8)++;
        return;
    case 2:
        func_0013B5E8(actor, 30.0f);
        effect_make(M2C_FIELD((void *)D_004EEA30, s128 *, 0), boss_place(actor));
        func_00139A10(actor, 30.0f, 2.0f);
        func_001398D0(actor, (s128) 0, func_00139A80(actor), 1);
        func_00138FA8(actor, 0);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 3:
        if (boss_motion_passed(actor, 0x14) != 0) {
            func_00148428(actor);
        }
        timer = (void *)((s32) self + 0xC);
        ticks = M2C_FIELD(timer, s32 *, 0);
        if (ticks-- < 0) {
            ticks = 0;
        }
        M2C_FIELD(timer, s32 *, 0) = ticks;
        func_00192E70(ticks);
        func_00149180((s32) self);
        if (func_00139AC8(actor) != 0) {
            func_001490C0((s32) self, 0x1E);
            func_00148460(actor);
            M2C_FIELD(timer, s32 *, 0) = FRAMES(0xB4);
            M2C_FIELD((s32) self, s32 *, 8)++;
            break;
        }
        break;
    case 4:
        delay = self->unkC - 1;
        self->unkC = delay;
        if (delay <= 0) {
            if (((player_health() > 0) || (func_00180058() != 0)) && (func_001BCD90() == 0)) {
                if (D_003E0664[0] < 3) {
                    func_0019D840(M2C_FIELD((void *)D_004EEA40, s128 *, 0));
                }
                func_001378D8(actor);
                M2C_FIELD((s32) self, s32 *, 8) = 6;
            } else {
                M2C_FIELD((s32) self, s32 *, 8)++;
            }
        }
        break;
    case 5:
        func_00138F70(actor);
        func_0017CA68((s32) self + 4, 9);
        player_freeze(0);
        func_00192E70(0);
        boss_camera_start(actor);
        break;
    case 6:
        if (D_003E0664[0] < 3) {
            func_00138FA0(actor);
        }
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 7:
        player_clear_start();
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    }
}
