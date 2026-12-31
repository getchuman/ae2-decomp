#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "objects/minion.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
extern s128 D_00511B60[];
s32 player_state(void);

s128 body_direction(s32) __attribute__((pure));
s32 func_001DA978(s32);

void minion_attack_hit(s32 arg0, Minion *self, s128 arg2) {
    s64 list[32];
    MinionConfig *config = self->config;
    s32 me = func_001DA978(arg0);
    s128 way = body_direction(self->model);
    s32 n, i, kind;

    if ((self->flags & 0x800) && (u32) (player_state() - 0x11) >= 2) {
        return;
    }
    kind = vec_equal(config->attack_class, D_00511B60[0]) ? 0x10005 : 5;
    n = map_find_hulls(arg2, config->attack_offs, 0x20, list, 32);
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if (!same_id(self->unk70, id)) {
            send_message_8((s32) id, (s32) (id >> 32), me, 0x17, kind, arg2, way);
        }
    }
}
