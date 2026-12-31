#include "common.h"

/* The names are guesses. */
typedef struct {
    s32 mask;
    s32 value;
} Entry;

extern Entry D_00501FF0[];
extern s32 D_00534F1C;
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32);

s32 func_001C6980(void) {
    return D_00534F1C;
}

/* The value of the first entry that fits one of the things at a point, or the usual value. */
s32 func_001C6988(s128 point) {
    s64 found[32];
    s32 count = map_find_hulls(point, 0.0f, 0x80, found, 32);
    s32 i, following, mask, flags;
    Entry *entry, *next;

    for (i = 0; i < count; i++) {
        s64 id = found[i];

        flags = func_001DB9E0(id);
        entry = D_00501FF0;
        mask = entry->mask;
        if (mask >= 0) {
            next = entry;
            do {
                if (mask & flags) {
                    return entry->value;
                }
                next++;
                following = next->mask;
                entry = next;
                mask = following;
            } while (following >= 0);
        }
    }
    return func_001C6980();
}
