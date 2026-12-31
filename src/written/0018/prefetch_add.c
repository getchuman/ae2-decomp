#include "common.h"
#include "globals/D_00538158.h"

typedef struct {
    u8 pad[68];
    s32 sectors;
    u8 tail[12];
} Resource;

extern Resource *D_00534460;
extern s32 D_00536328;
extern s32 D_0053632C;
extern s32 D_00536330;

extern s32 prefetch_count_used(void);
extern s32 prefetch_size_used(void);
extern s32 prefetch_free_oldest(void);

s32 prefetch_add(s32 id) {
    s32 slot = -1;
    s32 i, size;
    T00538158 *p;
    p = D_00538158;
    for (i = 0; i < D_00536328; i++, p++) {
        if (p->flags && p->index == id) {
            return p->flags == 4 ? -2 : -3;
        }
    }
    size = D_00534460[id].sectors * 2048;
    while (prefetch_count_used() >= D_00536328 || prefetch_size_used() + size > D_0053632C) {
        if (prefetch_free_oldest() < 0) {
            break;
        }
    }
    p = D_00538158;
    for (i = 0; i < D_00536328; i++, p++) {
        if (p->flags == 0 && slot == -1) {
            slot = i;
            break;
        }
    }
    if (slot == -1) {
        return -1;
    }
    p = &D_00538158[slot];
    p->index = id;
    p->flags = 1;
    p->order = D_00536330++;
    return slot;
}
