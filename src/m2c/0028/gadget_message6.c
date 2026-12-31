#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
void gadget_find_hits(void);
void gadget_show_hits(void);
void player_magnet_beam(s32);

s32 player_get(s32);

void gadget_message6(void) {
    s64 list[32];
    s32 self = player_get(0);
    u64 id0 = (u32) self;
    s32 state = M2C_FIELD(self, s32 *, 0xB14);
    s32 k, n, i;

    gadget_find_hits();
    gadget_show_hits();
    if (M2C_FIELD(self, f32 *, 0x884) > 0.0f && state == 2) {
        for (k = 0; k < 2; k++) {
            s32 off = k == 0 ? 0xBA0 : 0xBB0;
            s128 at = *(s128 *) (self + off);

            n = map_find_hulls(at, M2C_FIELD(self, f32 *, 0x884), 0x10, list, 32);
            for (i = 0; i < n; i++) {
                s64 id = list[i];

                if (!same_id(id, id0)) {
                    send_message_11((s32) id, (s32) (id >> 32), self, 2, at, M2C_FIELD(self, s128 *, 0x20));
                }
            }
        }
    }
    player_magnet_beam(self);
}
