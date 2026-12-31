#include "mmi.h"
#include "vu0.h"

extern s128 D_005114F0[];
s128 func_001C5F40(s128);
s32 effect_make(s128, s128);
void *effect_set_floor(void *, f32);
s32 sound_play_at(s32, s128, f32);

void func_001E10D8(s128 point)
{
    s128 pos = func_001C5F40(vec_add(point, vec_set(0.0f, -15.0f, 0.0f, 0.0f)));
    s32 effect = effect_make(D_005114F0[0], pos);
    effect_set_floor((void *)effect, low_float(prot3w(pos)));
    sound_play_at(0x35, pos, 1.0f);
}
