#include "vu0.h"
#include "version.h"

extern s32 func_001383A0(s128 *);
extern s128 map_stop_at_wall(s128, s128, u64);

s32 func_001385D0(s128 *actor, f32 height) {
    s32 blocked = 0;
    s128 target = vec_add(actor[1], vec_with_y(0, PER_FRAME(height)));
    actor[1] = map_stop_at_wall(actor[1], target, (u32)func_001383A0(actor));
    if (!vec_equal(actor[1], target)) {
        blocked = 1;
    }
    return blocked;
}
