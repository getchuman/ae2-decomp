#include "common.h"

typedef struct {
    void *obj;
    s32 pad[2];
    s32 delay;
    s32 hold;
    s32 timer;
} State;

s32 func_001FE9F0(void *);
void *func_001FE930(void *);
s32 func_001FEFB8(void *, s32);
void func_001FEBE0(void *);

s32 func_001FD7A0(void *unused, State *s) {
    s32 id = func_001FE9F0(s->obj);
    s32 status = func_001FEFB8(func_001FE930(s->obj), id);

    if (s->hold) {
        s->hold--;
    } else if (s->delay) {
        s->delay--;
    }
    if (s->timer) {
        s->timer--;
    }
    if (!((status == 2) || (status == 3))) {
        func_001FEBE0(s->obj);
        return 0;
    }
    return 1;
}
