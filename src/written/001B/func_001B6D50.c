#include "common.h"

typedef struct {
    s32 ids[12];
    s32 count;
} Bucket;

typedef struct {
    Bucket buckets[3];
    s32 current;
} List;

extern List D_005405C0;
extern s8 D_003B20B1[];

s32 func_001B6D50(s32 id) {
    s32 i;
    s32 j;
    Bucket *b;
    List *list = &D_005405C0;
    s32 enabled = D_003B20B1[0];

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
    b = &list->buckets[list->current];
    {
        /* Match the destination register for the append. */
        register Bucket *dest __asm__("$3") = b;
        dest->ids[dest->count++] = id;
    }
    return 0;
}
