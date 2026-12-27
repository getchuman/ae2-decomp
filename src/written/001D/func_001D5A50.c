#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);

s32 func_001D5A50(s32 arg0, s32 receiver, s32 source) {
    s64 list[32];
    s128 at = M2C_FIELD(arg0, s128 *, 0);
    s32 n, i;
    /* Matching devices: keep the advancing pointer in v1, retain the
     * full-width key load and form the message flags in two stages. */
    register s64 *cursor __asm__("$3");
    VecUnion distance;
    s128 up;

    distance.v = vec_distance(at, M2C_FIELD(receiver, s128 *, 0x10));
    if (distance.f[0] > 50.0f) {
        return 0;
    }
    up = vec_add(at, vec_only_y(4.0f));
    n = func_001D3428(up, 4.0f, 0x20, list, 32);
    i = 0;
    if (n > 0) {
        cursor = list;
        do {
            s64 key = *cursor;
            __asm__("" : "+r"(key));
            cursor++;
            if ((s32) key == receiver) {
                register s32 flags __asm__("$6") = 0x10000;
                register s32 first __asm__("$3") = 0;
                register s32 kind __asm__("$4") = 0x15;
                __asm__("" : "+r"(first), "+r"(kind), "+r"(flags));
                flags |= 5;
                M2C_FIELD(source, s128 *, 0x10) = up;
                __asm__("" : "+r"(flags));
                send_message_8(receiver, first, source, kind, flags, M2C_FIELD(arg0, s128 *, 0), (s128) 0);
                return 1;
            }
            i++;
        } while (i < n);
    }
    return 0;
}
