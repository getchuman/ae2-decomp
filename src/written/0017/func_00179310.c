#include "vu0.h"

extern s128 boss_place(void *);
extern s128 vec_turn_y(s128, f32);
extern u32 func_001383A0(void *);
extern s128 map_stop_at_wall(s128, s128, u64);
extern void boss_set_place(void *, s128);
extern void boss_turn_to(void *, s128);

s32 func_00179310(void **s, s128 pivot, f32 angle) {
    s32 blocked = 0;
    void *actor = *s;
    s128 pos = boss_place(actor);
    s128 offset = vec_sub(pos, pivot);
    s128 target = vec_add(pivot, vec_turn_y(offset, angle * 3.1415926f * 0.0055555553f));
    s128 result = map_stop_at_wall(pos, target, func_001383A0(actor));
    if (!vec_equal(result, target)) {
        blocked = 1;
    }
    boss_set_place(actor, result);
    boss_turn_to(actor, pivot);
    return blocked;
}
