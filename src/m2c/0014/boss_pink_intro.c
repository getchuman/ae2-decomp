#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"
#include "version.h"

 boss_sound_play(temp_s0, var_a1);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D28(s32, s128, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
void func_0013B3F8(s32);
void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0017CA68(s32, s32);
void cinema_bars_show(void);
void cinema_bars_hide(void);
s32 func_0019D840(s128);
s32 func_001BCD90(void);
s32 player_has_arrived(void);
void player_freeze(s32);
extern s32 D_003E01C4[];
extern s32 D_003E0664[];
extern M2C_UNK D_004EF410[];

void boss_pink_intro(s32 arg0, BossPink *self) {
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_a0;

    temp_a0 = M2C_FIELD((s32) self, u32 *, 8);
    temp_s1 = self->unk0;
    switch (temp_a0) {
    case 0:
        if (self->unk46C == 0) {
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (temp_a0 + 1);
            return;
        }
        M2C_FIELD((s32) self, u32 *, 8) = 5U;
        return;
    case 1:
        if (player_has_arrived() != 0) {
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        if (func_001BCD90() == 0) {
            if (D_003E0664[0] >= 3) {
                M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
                return;
            }
            func_0019D840(M2C_FIELD((void *)D_004EF410, s128 *, 0));
            M2C_FIELD((s32) self, u32 *, 8) = 6U;
            return;
        }
        M2C_FIELD((s32) self, u32 *, 8) = 6U;
        return;
    case 3:
        cinema_bars_show();
        player_freeze(1);
        func_00137CF8(temp_s1, self->unk110, 1, 0xA);
        self->unk610 = 0;
        func_0013B3F8(temp_s1);
        func_0013B4C0(temp_s1, 3);
        func_0013B560(temp_s1, 60.0f);
        func_0013B578(temp_s1, 0.0f);
        M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
        return;
    case 4:
        if (D_003E01C4[0] & 8) {
            cinema_bars_hide();
            self->unkC = 0;
            M2C_FIELD((s32) self, u32 *, 8) = 6U;
            return;
        }
        if (boss_motion_passed(temp_s1, 0x14) != 0) {
            boss_sound_play(temp_s1, self->unk40C);
        }
        if (boss_motion_passed(temp_s1, 0x64) != 0) {
            boss_sound_play(temp_s1, self->unk3A0);
        }
        if (boss_motion(temp_s1) == 0) {
            cinema_bars_hide();
            self->unkC = FRAMES(0x50);
            M2C_FIELD((s32) self, u32 *, 8) = 6U;
            return;
        }
        break;
    case 5:
        func_00137D28(temp_s1, self->unk2D0, 1, 0.7f);
        boss_sound_play(temp_s1, self->unk424);
        self->unkC = FRAMES(0xB4);
        M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
        return;
    case 6:
        temp_v0 = self->unkC - 1;
        self->unkC = temp_v0;
        if ((temp_v0 <= 0) && ((func_001BCD90() == 0) || (func_001BCD90() == 3))) {
            player_freeze(0);
            self->unk610 = 1;
            func_0013B3F8(temp_s1);
            func_0013B4C0(temp_s1, 1);
            func_0013B560(temp_s1, self->camDist);
            func_0013B578(temp_s1, self->camHeight);
            func_0017CA68((s32) self + 4, 2);
        }
        break;
    }
}
