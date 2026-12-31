#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_pink.h"

f32 boss_player_distance(s32);
s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);
s128 player_place(void);
u16 func_0017E9F8(s128);
void func_0017F720(void);
s128 object_position(s32);
void player_freeze(s32);
void player_stop_damage(void);
f64 func_00367B78(f64);
extern M2C_UNK D_004EF710[];

void func_0014DEA0(BossPink *self) {
    f32 temp_f20;
    f32 temp_f21;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v1;
    s128 var_s1;

    if (boss_player_distance(self->unk0) >= 200.0f) {
        goto block_2;
    }
    goto block_4;
block_2:
    self->unk4C0 = 0.0f;
    return;
block_4:
    if (self->unk46C != 0) {
        goto block_6;
    }
    var_s1 = vec_set(0.0f, 80.0f, 0.0f, 1.0f);
    goto block_7;
block_6:
    var_s1 = object_position(func_0017E9F8(M2C_FIELD((void *)D_004EF710, s128 *, 0)));
block_7:
    temp_f20 = self->pushBrk;
    temp_f21 = distance_flat(player_place(), var_s1);
    temp_v0 = direction_between_flat(player_place(), var_s1);
    self->unk490.v = var_s1;
    self->unk488 = 1;
    temp_v0_2 = player_place();
    self->unk4B0.v = temp_v0;
    self->unk4A0.v = temp_v0_2;
    self->unk4C0 = (f32) (func_00367B78((f64) (temp_f20 * -2.0f * temp_f21)));
    temp_v1 = self->unk4A0.v;
    if (!(low_float(prot3w(temp_v1)) <= 65.0f)) {
        goto block_9;
    }
    self->unk4A0.v = vec_add(temp_v1, vec_only_y((5.0f)));
block_9:
    func_0017F720();
    player_stop_damage();
    player_freeze(1);
    return;
}
