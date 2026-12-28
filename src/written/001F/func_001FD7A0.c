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
    /* Matching device: move the status to v1 and keep the range test
     * separate from the timer updates. */
    register s32 status __asm__("$3") = func_001FEFB8(func_001FE930(s->obj), id);
    s32 active;
    __asm__("" : "+r"(status));
    active = status == 2 || status == 3;

    __asm__("" : "+r"(active));
    if (s->hold) {
        s->hold--;
    } else if (s->delay) {
        s->delay--;
    }
    if (s->timer) {
        s->timer--;
    }
    if (!active) {
        func_001FEBE0(s->obj);
        return 0;
    }
    return 1;
}
