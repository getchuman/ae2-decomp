#include "common.h"
#include "game.h"

typedef struct {
    s32 ids[12];
    s32 count;
} Bucket;

typedef struct {
    Bucket buckets[3];
    s32 current;
} List;

extern List D_005405C0;

s32 sound_mark_started(s32 id) {
    Bucket *t0;
    s32 i;
    s32 j;
    Bucket *b;
    List *list = &D_005405C0;
    s32 enabled = D_003B20A0.sound_on;

    if (!enabled) {
        return 0;
    }
    for (i = 0, b = list->buckets; i < 3; i++, b++) {
        for (j = 0; j < b->count; j++) {
            if (b->ids[j] == id) {
                return -1;
            }
        }
    }
    t0 = &list->buckets[list->current];
    {
        Bucket *dest = t0;
        dest->ids[dest->count++] = id;
    }
    return 0;
}
