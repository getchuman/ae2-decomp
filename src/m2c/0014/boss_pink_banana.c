#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void boss_lamp_on(s32);
void *boss_lamp_off(u32);
void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(void *);
u16 boss_motion_passed(s32, s32);
void boss_turn_to(s32, s128);
s32 func_0013D1E0(s32);
void func_0013D2D8(s32);
void func_0017CA68(s32, s32);
s128 boomerang_smell_position(void);

void boss_pink_banana(s32 arg0, BossPink *self) {
    s32 value10;
    s32 value9;
    s128 value2;
    u16 value8;
    s32 value7;
    s32 value6;
    s32 value5;
    s32 value4;
    s32 value3;
    s32 value1;
    s32 temp_s0;
    s32 temp_v1;

    value5 = M2C_FIELD((s32) self, u32 *, 0);
    temp_s0 = value5;
    if (0 == func_0013D1E0(temp_s0)) {
        goto block_3;
    }
    value10 = (s32) self + 4;
    func_0017CA68(value10, 5);
    return;
block_3:
    temp_v1 = self->unk8;
    if (1 == temp_v1) {
        goto block_12;
    } else {
        if (temp_v1 < 2) {
            goto block_6;
        } else {
            goto block_9;
        }
    }
block_6:
    if (temp_v1 != 0) {
        goto block_18;
    } else {
        goto block_11;
    }
block_9:
    if (temp_v1 != 2) {
        goto block_18;
    } else {
        goto block_17;
    }
block_11:
    boss_lamp_on(temp_s0);
    func_00137CF8(temp_s0, self->unk1F0, 1, 0xA);
    func_0013D2D8(temp_s0);
    value7 = (self->unk408);
    boss_sound_play(temp_s0, value7);
    goto block_15;
block_12:
    value2 = boomerang_smell_position();
    boss_turn_to(temp_s0, value2);
    value8 = boss_motion_passed(temp_s0, 0x74);
    if (0 == value8) {
        goto block_14;
    } else {
        value9 = (self->unk400);
        boss_sound_play(temp_s0, value9);
    }
block_14:
    if (0 != boss_motion(temp_s0)) {
        return;
    }
block_15:
    self->unk8 = (self->unk8 + 1);
    goto block_18;
block_17:
    boss_lamp_off(temp_s0);
    value6 = 4 + (s32) self;
    func_0017CA68(value6, 2);
block_18:
    return;
}
