#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void boss_set_motion(s32, s128, s32);
s32 boss_motion(s32);
void boss_turn_to_player(s32);
s32 func_0013DB00(s32, s32);
void func_0017CA68(s32, s32);

void boss_pink_fly(s32 arg0, BossPink *self) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = self->unk0;
    boss_turn_to_player(temp_s1);
    temp_v1 = self->unk8;
    switch (temp_v1) {
    case 0:
        boss_set_motion(temp_s1, self->unk2C0, 1);
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    case 1:
        if (boss_motion(temp_s1) == 0) {
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        } else {
            return;
        case 2:
            self->unk8 = 3;
            return;
        case 3:
            self->unk470 = (s32) (func_0013DB00(temp_s1, (s32) self + 0x6B8) + 3);
            func_0017CA68((s32) self + 4, 4);
            return;
        }
    }
}
