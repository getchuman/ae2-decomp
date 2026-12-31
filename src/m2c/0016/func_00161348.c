#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

f32 boss_player_distance(s32);
void func_00139980(s32);
void func_0017CA68(s32, s32);

void func_00161348(BossRed *self) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = self->unk0;
    if ((u32) (self->unk4 - 2) >= 4U) {
        goto block_9;
    }
    if (self->bunbunDist < boss_player_distance(temp_s1)) {
        goto block_3;
    }
    goto block_7;
block_3:
    temp_v0 = self->unk814 + 1;
    self->unk814 = temp_v0;
    if (temp_v0 < self->bunbunCnt) {
        goto block_9;
    }
    self->unk810 = 0;
    return;
block_7:
    temp_v0_2 = self->unk810 + 1;
    self->unk814 = 0;
    self->unk810 = temp_v0_2;
    if (temp_v0_2 < self->bunbunCheck) {
        goto block_9;
    }
    self->unk810 = 0;
    self->unk708 = 7;
    func_00139980(temp_s1);
    func_0017CA68((s32) self + 4, 8);
block_9:
    return;
}
