#include "common.h"

typedef struct {
    s32 active;
    u8 pad[140];
} Item;
extern Item *D_005344F0;
extern s32 D_005344F8;

Item *sprite_free_slot(void) {
    s32 i, start;
    Item *p;
    if (D_005344F8 >= 704) {
        D_005344F8 = 0;
    }
    start = D_005344F8;
    p = &D_005344F0[start];
    for (i = start; i < 704; i++, p++) {
        if (!p->active) {
            D_005344F8 = i + 1;
            return p;
        }
    }
    p = D_005344F0;
    for (i = 0; i < D_005344F8; i++, p++) {
        if (!p->active) {
            D_005344F8 = i + 1;
            return p;
        }
    }
    return 0;
}
