#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_spector.h"
s128 boss_place(s32);
void boss_set_place(s32, s128);
s128 name_table_value(s32, s128);
s32 map_blocks_line(s128, s128);

extern s128 D_004F69A0;

void func_00179760(BossSpector *self) {
    s32 actor = self->unk0;
    s32 state;
    s128 start, end, pos, delta;
    if (self->unk4F0 != 1) goto out;
    state = self->unk4;
    if ((u32)(state - 6) >= 2) goto out;
    pos = boss_place(actor);
    start = vec_with_y(pos, 1.0f);
    pos = name_table_value(actor, D_004F69A0);
    end = vec_with_y(pos, 1.0f);
    if (!map_blocks_line(start, end)) goto out;
    delta = vec_sub(start, end);
    delta = vec_with_y(delta, 0.0f);
    pos = boss_place(actor);
    boss_set_place(actor, vec_add(pos, delta));
out:
    return;
}
