#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_spector.h"

void boss_sound_play(s32, s32);
void func_00137D28(s32, s128, s32, f32);
f32 boss_player_distance(s32);
s32 func_00138ED0(s32);
void boss_turn(s32, f32);
void boss_turn_to_player(s32);
s32 func_0013D1E0(s32);
s32 func_0013DB00(s32, s32);
void func_00178EA8(s32);
void func_001791A0(s32, s32);
void func_00179FF0(s32, s32);
void func_0017A070(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);

void boss_spector_escape(s32 arg0, BossSpector *self) {
    s128 temp_v0;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_s2;
    s32 off;
    s32 temp_v0_2;
    void *temp_a2;
    temp_s2 = self->unk0;
    if (func_0013D1E0(temp_s2) == 0) {
        goto block_3;
    }
    func_0017CA68((s32) self + 4, 6);
    return;
block_3:
    temp_s1 = M2C_FIELD((s32) self, s32 *, 8);
    if (temp_s1 == 1) {
        goto block_16;
    }
    if (temp_s1 < 2) {
        goto block_6;
    }
    goto block_11;
block_6:
    if (temp_s1 != 0) {
        goto block_9;
    }
    goto block_15;
block_9:
    goto block_25;
block_11:
    if (temp_s1 != 2) {
        goto block_13;
    }
    self->unk580 = 0;
    goto block_19;
block_13:
    goto block_25;
block_15:
    func_00137D28(temp_s2, self->unk1C0, -1, self->escAnimSpd);
    func_001791A0((s32) self, 7);
    boss_turn_to_player(temp_s2);
    boss_turn(temp_s2, 180.0f);
    temp_v0 = player_place();
    self->unk570.v = 0;
    self->unk560 = (f32) self->escSpeed;
    self->unk584 = (s32) self->escAccInt;
    self->unk550.v = temp_v0;
    self->unk580 = 1;
    self->unk564 = 0;
    self->unk540 = 0;
    off = ((random_below(2) != 0) ? 0x45C : 0x478);
    boss_sound_play(temp_s2, *(s32 *) ((s32) self + off));
    temp_lo = (s32) (func_00138ED0(temp_s2) - 1) / 20;
    temp_a2 = (s32) self + 8;
    self->unkC = (s32) M2C_FIELD(((((temp_lo < 5) ? temp_lo : 4) * 4) + temp_a2), s32 *, 0x580);
    M2C_FIELD(temp_a2, s32 *, 0) = (s32) (M2C_FIELD(temp_a2, s32 *, 0) + 1);
    goto block_25;
block_16:
    temp_v0_2 = self->unkC - 1;
    self->unkC = temp_v0_2;
    if (temp_v0_2 > 0) {
        goto block_25;
    }
    func_001791A0((s32) self, 0);
    func_0017A070((s32) self);
    M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
    goto block_25;
block_19:
    if (boss_player_distance(temp_s2) <= self->escAtkDist) {
        func_0017CA68((s32) self + 4, 1);
        goto block_25;
    } else {
        self->unk54C = 1;
    }
block_24:
    func_00179FF0((s32) self, func_0013DB00(temp_s2, (s32) self + 0xE0C));
    func_0017CA68((s32) self + 4, 3);
    M2C_FIELD((s32) self, s32 *, 8) = temp_s1;
block_25:
    func_00178EA8((s32) self);
    return;
}
