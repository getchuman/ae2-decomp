#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s32 map_find_hulls(s128, f32, s32, s32, s32);

void player_send_touch(s32 arg0, s128 arg1, s32 arg2, f32 arg3) {
    s64 list[32];
    s32 n = map_find_hulls(arg1, arg3, 0x10, list, 32);
    s32 i;

    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if (!same_id(id, (u32) arg0)) {
            send_message_11((s32) id, (s32) (id >> 32), arg0, arg2, arg1, M2C_FIELD(arg0, s128 *, 0x920));
        }
    }
}
