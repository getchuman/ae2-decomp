#include "common.h"

typedef struct {
    s32 id, pad, state, order, extra;
} Slot;
typedef struct {
    u8 pad[68];
    s32 sectors;
    u8 tail[12];
} Resource;

extern Resource *D_00534460;
extern s32 D_00536328;
extern s32 D_0053632C;
extern s32 D_00536330;
extern Slot D_00538158[];

extern s32 func_00188F20(void);
extern s32 func_00188F60(void);
extern s32 func_00189058(void);

s32 func_00189110(s32 id) {
    s32 slot = -1;
    s32 i, size;
    Slot *p;
    p = D_00538158;
    for (i = 0; i < D_00536328; i++, p++) {
        if (p->state && p->id == id) {
            return p->state == 4 ? -2 : -3;
        }
    }
    size = D_00534460[id].sectors * 2048;
    while (func_00188F20() >= D_00536328 || func_00188F60() + size > D_0053632C) {
        if (func_00189058() < 0) {
            break;
        }
    }
    p = D_00538158;
    for (i = 0; i < D_00536328; i++, p++) {
        if (p->state == 0 && slot == -1) {
            slot = i;
            break;
        }
    }
    if (slot == -1) {
        return -1;
    }
    p = &D_00538158[slot];
    p->id = id;
    p->state = 1;
    p->order = D_00536330++;
    return slot;
}
