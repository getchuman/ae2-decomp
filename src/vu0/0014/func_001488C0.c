#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_yellow.h"

s128 boss_place(s32);
f32 boss_player_distance(s32);
void func_00149020(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void player_push(s128);

void func_001488C0(BossYellow *self, f32 fparg0) {
    s128 temp_s0_2;
    s128 temp_s0_3;
    s32 temp_s0;

    temp_s0 = self->unk0;
    if (self->pushDist < boss_player_distance(temp_s0)) {
        self->unk3C0 = 0.0f;
        return;
    }
    temp_s0_2 = boss_place(temp_s0);
    temp_s0_3 = direction_between_flat(temp_s0_2, player_place());
    player_push(pcpyld_0b(pextlw_a0(10.0f)));
    self->unk3A0.v = player_place();
    self->unk3B0.v = temp_s0_3;
    self->unk3C0 = fparg0;
    func_00149020((s32) self);
}
