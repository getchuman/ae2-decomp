#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s32 func_001385D0(s32, f32);
s128 name_table_value(s32, s128);
void func_00139548(s32, f32);
void boss_turn_to_player(s32);
void func_001398D0(s32, s128, f32, s32);
void func_001399C8(s32, f32, f32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_00139AB0(s32);
void func_00139AE0(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013CD50(s32, s128, s128, f32, f32, f32, f32);
void func_00160F60(s32);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_00161808(s32);
s32 func_001618D8(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
extern M2C_UNK D_004F28D0[];
extern M2C_UNK D_004F28E0[];
extern M2C_UNK D_004F28F0[];
extern M2C_UNK D_004F2900[];
extern M2C_UNK D_004F2910[];
extern M2C_UNK D_004F2920[];
extern M2C_UNK D_004F2930[];

void func_0015EBF8(s32 arg0, BossRed *self) {
    s32 temp_s0;
    s32 temp_v0;
    u32 temp_v1;
    void *temp_a1;

    temp_v1 = M2C_FIELD((s32) self, u32 *, 8);
    temp_s0 = self->unk0;
    switch (temp_v1) {
    case 0:
        temp_a1 = (s32) self + 0xC;
        temp_v0 = M2C_FIELD(temp_a1, s32 *, 0)++;
        if (temp_v0 >= self->hipWait) {
            M2C_FIELD((s32) self, u32 *, 8)++;
        }
        break;
    case 1:
        boss_turn_to_player(temp_s0);
        boss_set_motion(temp_s0, self->unk380, 1);
        effect_make(M2C_FIELD((void *)D_004F28D0, s128 *, 0), name_table_value(temp_s0, M2C_FIELD((void *)D_004F28E0, s128 *, 0)));
        boss_sound_play(temp_s0, self->unk634);
        M2C_FIELD((s32) self, u32 *, 8)++;
        break;
    case 2:
        if (boss_motion(temp_s0) == 0) {
            M2C_FIELD((s32) self, u32 *, 8)++;
        break;
        }
        break;
    case 3:
        func_0013B5F0(temp_s0, self->camDropHi);
        func_0013B5E8(temp_s0, self->camDropRad);
        boss_set_motion(temp_s0, self->unk3B0, 1);
        func_001610C0((s32) self, 4.0f, 40.0f, 40.0f);
        M2C_FIELD((s32) self, u32 *, 8)++;
        break;
    case 4:
        if (boss_motion_passed(temp_s0, 0x14) != 0) {
            sound_play(self->unk678);
        }
        if (boss_motion_passed(temp_s0, 0x30) != 0) {
            func_00139A10(temp_s0, self->hipHight, self->hipJump);
            func_00160F60((s32) self);
            func_001398D0(temp_s0, self->unk770.v, func_00139A80(temp_s0) * 0.5f, 1);
            effect_make(M2C_FIELD((void *)D_004F28F0, s128 *, 0), boss_place(temp_s0));
            boss_sound_play(temp_s0, self->unk600);
            M2C_FIELD((s32) self, u32 *, 8)++;
        break;
        }
        break;
    case 5:
        if (func_00139A98(temp_s0) != 0) {
            func_00139AE0(temp_s0);
            boss_set_motion(temp_s0, self->unk390, 1);
            func_00137DC8(temp_s0, 0xF);
            M2C_FIELD((s32) self, u32 *, 8)++;
        break;
        }
        break;
    case 6:
        if (func_00137DF0(temp_s0) != 0) {
            boss_sound_play(temp_s0, self->unk5E4);
            func_001610C0((s32) self, 4.0f, 40.0f, 160.0f);
            M2C_FIELD((s32) self, u32 *, 8)++;
        break;
        }
        break;
    case 7:
        if ((func_001618D8((s32) self) == 0) && (func_0013A7F0(temp_s0, name_table_value(temp_s0, M2C_FIELD((void *)D_004F2900, s128 *, 0)), self->hipColl) != 0)) {
            self->unk70C = 1;
        }
        if (func_001385D0(temp_s0, self->hipFall) != 0) {
            func_001399C8(temp_s0, self->drvBound, self->drvGrav);
            camera_shake(0.99999995f, 12.0f, 0.0f, 0x1E);
            effect_make(M2C_FIELD((void *)D_004F2910, s128 *, 0), boss_place(temp_s0));
            func_00161808(1);
            func_001610C0((s32) self, 4.0f, 40.0f, 60.0f);
            M2C_FIELD((s32) self, u32 *, 8)++;
        break;
        }
        break;
    case 8:
        if (func_001618D8((s32) self) == 0) {
            func_0013CD50(temp_s0, M2C_FIELD((void *)D_004F2920, s128 *, 0), boss_place(temp_s0), self->waveWidth, 12.9999991f, self->waveRad, self->waveSpd);
        } else {
            effect_make(M2C_FIELD((void *)D_004F2930, s128 *, 0), boss_place(temp_s0));
        }
        M2C_FIELD((s32) self, u32 *, 8)++;
        break;
    case 9:
        func_00139548(temp_s0, self->walkSpd);
        if (func_00139AB0(temp_s0) == 0) {
            boss_set_motion(temp_s0, self->unk3A0, 1);
            M2C_FIELD((s32) self, u32 *, 8)++;
        break;
        }
        break;
    case 10:
        if (boss_motion(temp_s0) == 0) {
            func_00161238((s32) self);
            func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
            func_0017CA68((s32) self + 4, 1);
            return;
        }
        break;
    }
}
