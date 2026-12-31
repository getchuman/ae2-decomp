#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_blue.h"

void boss_sound_play(s32, s32);
void boss_sound_stop(s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void func_00138FA8(s32, s32);
void boss_turn(s32, f32);
void boss_turn_to(s32, s128);
void boss_turn_to_player(s32);
void func_001398D0(s32, s128, f32, s32);
void boss_effect_stop(s32, s128);
s32 func_00142A70(s128);
s32 func_00143570(s32, s32);
void func_00144408(s32);
void func_0017CA68(s32, s32);
extern M2C_UNK D_004EDE60[];
extern M2C_UNK D_004EDE70[];

void func_00140FE8(s32 arg0, BossBlue *self) {
    s32 temp_s0;
    s32 var_v0;
    u32 temp_a0;
    temp_a0 = self->unk8;
    temp_s0 = self->unk0;
    switch (temp_a0) {
    case 0:
        func_00137D50(temp_s0, self->unk150, 1, 5, 2.0f);
        boss_effect_stop(temp_s0, M2C_FIELD((void *)D_004EDE60, s128 *, 0));
        boss_effect_stop(temp_s0, M2C_FIELD((void *)D_004EDE70, s128 *, 0));
        boss_sound_stop(temp_s0);
        self->unk8 = (u32) (self->unk8 + 1);
    default:
        return;
    case 1:
        if (boss_motion_passed(temp_s0, 0x28) != 0) {
            boss_turn_to_player(temp_s0);
            boss_turn(temp_s0, 180.0f);
            func_00144408((s32) self);
            boss_turn_to(temp_s0, self->unk3B0.v);
            boss_turn(temp_s0, 180.0f);
            func_001398D0(temp_s0, self->unk3B0.v, 20.0f, 0);
            func_00138FA8(temp_s0, 0);
            var_v0 = random_below(2) != 0 ? 0x304 : random_below(2) != 0 ? 0x30C : 0x308;
            boss_sound_play(temp_s0, M2C_FIELD(((s32) self + var_v0), s32 *, 0));
            self->unk8 = (u32) (self->unk8 + 1);
            return;
        }
        break;
    case 2:
        if (boss_motion_passed(temp_s0, 0x50) != 0) {
            if (func_00143570((s32) self, func_00142A70(boss_place(temp_s0))) != 0) {
                self->unk8 = 0U;
            } else {
                self->unk8 = (u32) (self->unk8 + 1);
                return;
            }
        }
        break;
    case 3:
        self->unk8 = (u32) (temp_a0 + 1);
        break;
    case 4:
        if (boss_motion(temp_s0) == 0) {
            func_0017CA68((s32) self + 4, 2);
            return;
        }
        break;
    }
}
