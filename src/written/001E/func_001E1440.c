#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    void *owner;
    s32 value;
} Entry;
typedef struct {
    Entry entries[16];
    s32 count;
    s32 last;
} List;
typedef struct {
    List *list;
} Holder;

s128 func_001DA710(void *);
s32 func_002C3208(void);
extern f32 D_00535130[];
extern Holder D_00536570;

/* Chooses an entry at random, but neither the nearest one nor the last choice. */
void *func_001E1440(s32 *arg0) {
    s32 n;
    s32 i = 0;
    s32 best = -1;
    s128 place = *(s128 *) (func_002C3208() + 0x10);
    List *list = D_00536570.list;
    Entry *entry = list->entries;
    f32 nearest = D_00535130[0];
    s32 count;
    s32 last;

    for (; i < list->count; i++) {
        f32 distance = vec_x(vec_distance(place, func_001DA710(entry->owner)));

        entry++;
        if (distance < nearest) {
            nearest = distance;
            best = i;
        }
    }
    /* matching device: the count is read again after the loop. */
    count = *(volatile s32 *) &list->count;
    n = random_below(best == list->last ? count - 1 : count - 2);
    entry = D_00536570.list->entries;
    i = 0;
    list = (List *) entry;
    if (i == best) {
        goto next;
    }
    last = list->last;
    goto check;
next:
    i++;
    entry++;
    if (i == best) {
        goto next;
    }
    last = list->last;
check:
    if (i == last || --n >= 0) {
        goto next;
    }
    list->last = i;
    *arg0 = entry->value;
    return entry->owner;
}
