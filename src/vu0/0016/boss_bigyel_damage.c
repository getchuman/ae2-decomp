#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_bigyel.h"
#include "version.h"

void boss_sound_play(s32, s32);
s16 boss_sound_stop(s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion(s32);
u16 boss_motion_passed(s32, s32);
s32 func_00138ED8(s32, s32);
s8 func_00139350(s32, s32);
void func_00168A90(s64);
s32 func_00168B00(s32);
void func_00169628(s32);
void func_0017CA68(s32, u8);
s128 sound_play(void *);

void boss_bigyel_damage(s64 arg0, BossBigyel *self) {
    s32 value5;
    u32 value4;
    u32 value3;
    u8 value2;
    s32 value1;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_a0;
    u32 var_v0;

    temp_a0 = M2C_FIELD((s32) self, u32 *, 8);
    temp_s1 = self->unk0;
    switch (temp_a0) {
    case 0:
        sound_play((M2C_FIELD((s32) self, u32 *, 0x3CC)));
        if (func_00168B00((s32) self) != 0) {
            var_v0 = 1 + M2C_FIELD((s32) self, u32 *, 8);
            self->unk8 = var_v0;
        } else {
            var_v0 = 3;
            self->unk8 = var_v0;
        }
        self->unkC = FRAMES(0x3C);
        return;
    case 1:
        temp_v0 = self->unkC - 1;
        M2C_FIELD((s32) self, u32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            M2C_FIELD((s32) self, u32 *, 8) = (temp_a0 + 1);
            return;
        }
    default:
        return;
    case 2:
        self->unkB38 = 1;
        if (func_00138ED8(temp_s1, 0x14) != 0) {
            func_0017CA68((s32) self + 4, 4);
            return;
        } else {
            value4 = M2C_FIELD((s32) self, u32 *, 8);
            value3 = value4;
            M2C_FIELD((s32) self, u32 *, 8) = (1 + value3);
        }
        return;
    case 3:
        temp_v0_2 = self->unkC - 1;
        self->unkC = temp_v0_2;
        if (0 >= temp_v0_2) {
            temp_a0_2 = random_below(4);
            self->unkBF0 = temp_a0_2;
            func_00137D50(temp_s1, M2C_FIELD(((temp_a0_2 * 0x10) + (s32) self), s128 *, 0x2A0), 1, 0xA, self->speed_bs_bgy_sui6);
            func_00139350(temp_s1, 1);
            boss_sound_stop(temp_s1);
            sound_play(self->unk3B8);
            value5 = self->unk8;
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (value5 + 1);
            return;
        } else {
            break;
        }
    case 4:
        if (boss_motion_passed(temp_s1, 0x14) != 0) {
            boss_sound_play(temp_s1, M2C_FIELD(((self->unkBF0 * 4) + (s32) self), s32 *, 0x384));
        }
        func_00169628((s32) self);
        if (boss_motion_passed(temp_s1, 0xAE) != 0) {
            func_00168A90((s32) self);
        }
        if (0 == boss_motion(temp_s1)) {
            func_0017CA68(((s32) self + 4), 0);
            break;
        } else {
            break;
        }
    }
}
