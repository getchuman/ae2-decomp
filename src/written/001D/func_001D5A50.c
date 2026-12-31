#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "any_field.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);

s32 func_001D5A50(s32 arg0, s32 receiver, s32 source) {
    s64 list[32];
    s128 at = M2C_FIELD(arg0, s128 *, 0);
    s32 n, i;
    s64 *cursor;
    VecUnion distance;
    s128 up;

    distance.v = vec_distance(at, M2C_FIELD(receiver, s128 *, 0x10));
    if (distance.f[0] > 50.0f) {
        return 0;
    }
    up = vec_add(at, vec_only_y(4.0f));
    n = map_find_hulls(up, 4.0f, 0x20, list, 32);
    i = 0;
    if (n > 0) {
        cursor = list;
        do {
            s64 key = *cursor;

            cursor++;
            if ((s32) key == receiver) {
                s32 flags = 0x10000;
                s32 first = 0;
                s32 kind = 0x15;

                flags |= 5;
                M2C_FIELD(source, AnyField *, 0x10).v = up;

                send_message_8(receiver, first, source, kind, flags, M2C_FIELD(arg0, s128 *, 0), (s128) 0);
                return 1;
            }
            i++;
        } while (i < n);
    }
    return 0;
}
