#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_005DF470.h"

s32 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void pipocchi_set_motion(s32, s32, f32);
s32 player_get(s32);
extern s128 D_0051EC80;

void pipocchi_ledge_start(void) {
    s128 temp_v0;
    s32 temp_s1;
    T005DF470 *p = &D_005DF470;

    temp_s1 = player_get(0);
    pipocchi_set_motion((s32) p, 7, 1.0f);
    p->unk54 = 4;
    temp_v0 = M2C_FIELD(temp_s1, VecUnion *, 0xFD0).v;
    p->unk70 = vec_normalize(vec_with_y(temp_v0, 0.0f));
    p->unk60 = (s128) M2C_FIELD(temp_s1, VecUnion *, 0xFC0).v;
    p->unk80 = (s128) M2C_FIELD(temp_s1, VecUnion *, 0xFD0).v;
    sound_play(0x18A7);
    effect_make_turned(D_0051EC80, p->unk60, (s128) 0, 0.4f);
}
