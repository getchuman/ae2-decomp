#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_red.h"

void boss_set_motion(s32, s128, s32);
void func_00137D80(s32);
s32 boss_motion(s32);
s32 func_00138F50(s32);
void boss_turn_to_player(s32);
s32 func_0013D1E0(s32);
void func_0017CA68(s32, s32);
s32 player_state(void);

void boss_red_wait(s32 arg0, BossRed *self) {
    s128 var_a1;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s1 = self->unk0;
    if (func_0013D1E0(temp_s1) != 0) {
        func_0017CA68((s32) self + 4, 0xF);
        return;
    }
    if (self->unk8 == 0) {
        temp_s2 = random_below(3) + 2;
        temp_v0 = func_00138F50(temp_s1);
        if (temp_v0 == 1) {
            var_a1 = self->unk510;
        } else if (temp_v0 == 2) {
            var_a1 = self->unk520;
        } else {
            var_a1 = self->unk1A0;
        }
        boss_set_motion(temp_s1, var_a1, temp_s2);
        self->unk8 = (s32) (self->unk8 + 1);
    } else if (boss_motion(temp_s1) == 0) {
        func_0017CA68((s32) self + 4, 1);
    }
    boss_turn_to_player(temp_s1);
    if (player_state() != 0) {
        func_00137D80(temp_s1);
        func_0017CA68((s32) self + 4, 1);
    }
}
