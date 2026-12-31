#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "objects/minion.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s128 body_place(s32) __attribute__((pure));
s32 player_first(void);

s32 func_001E95A8(Minion *self, s128 dir) {
    s64 list[32];
    MinionConfig *config = self->config;
    u64 id = (u32) player_first();
    s128 at = body_place(self->model);
    f32 r = config->radius * 0.75f;
    s32 n, i;

    at = vec_add(vec_add(at, vec_with_length(dir, r + r)), vec_only_y(r));
    n = map_find_hulls(at, r, 0xF, list, 32);
    for (i = 0; i < n; i++) {
        s64 t = list[i];

        if (!(same_id(t, id) | same_id(t, self->unk70) | same_id(t, self->unk78))) {
            return 1;
        }
    }
    return 0;
}
