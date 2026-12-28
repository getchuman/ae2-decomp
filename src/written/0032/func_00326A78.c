#include "common.h"

typedef struct {
    int active, timer, duration, step, end, start, current;
    u8 pad[0x34];
} Item;
extern Item D_004DB160[];

void func_00326A78(int i, int end, int start, int duration) {
    Item *p = &D_004DB160[i];
    p->duration = p->timer = duration;
    p->end = end;
    p->current = p->start = start;
    p->step = start < end ? 1 : -1;
    p->active = 1;
}
