#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
void boss_turn_to(s32, s128);
s32 func_0014DCE0(s32, s32, s32);
void func_00152A60(s32);
void func_0017CA68(s32, s32);

void func_0014D458(BossPink *self) {
    s32 temp_s1;
    s32 temp_v1_2;
    u32 temp_v1;
    u8 temp_v0;
    temp_v1 = M2C_FIELD((s32) self, u32 *, 8);
    temp_s1 = self->unk0;
    switch (temp_v1) {
    case 0:
        self->unkC = (s32) self->bakuNum;
        boss_turn_to(temp_s1, 0);
        self->unk614 = (f32) self->camZakoRad;
        self->unk618 = (f32) self->camZakoHeight;
        boss_sound_play(temp_s1, self->unk418);
        M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
        return;
    case 1:
        boss_set_motion(temp_s1, self->unk2F0, 1);
        func_00137DC8(temp_s1, 0x50);
        self->unk4D4 = func_0014DCE0((s32) self, 1, -1);
        self->unk4D8 = func_0014DCE0((s32) self, 0, -1);
        M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
        return;
    case 2:
        if (func_00137DF0(temp_s1) != 0) {
            func_00152A60(self->unk4D4);
            func_00137DC8(temp_s1, 0x6C);
            boss_sound_play(temp_s1, self->unk3B4);
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 3:
        if (func_00137DF0(temp_s1) != 0) {
            func_00152A60(self->unk4D8);
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if (boss_motion(temp_s1) == 0) {
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        if (self->unkC-- <= 0) {
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            return;
        }
        M2C_FIELD((s32) self, u32 *, 8) = 1U;
        return;
    case 6:
        if (boss_motion(temp_s1) == 0) {
            self->unk614 = (f32) self->camDist2;
            self->unk618 = (f32) self->camHeight2;
            func_0017CA68((s32) self + 4, 0xD);
            return;
        }
        break;
    }
}
