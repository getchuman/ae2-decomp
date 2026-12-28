#include "common.h"

typedef struct {
    u8 pad[0x40];
    void *model;
    u8 reserved[0x14];
    s32 state, frame;
} Actor;

extern void func_002096A8(void *);
extern void func_002096B0(void *);
extern void func_001C2B20(Actor *);
extern s32 func_001C2BC0(Actor *, s128);
extern s32 func_001C2E70(Actor *);
extern s64 func_001C3148(Actor *, s128);

void func_001C3350(Actor *a, s128 pos) {
    s32 step;
    func_002096A8(a->model);
    func_001C2B20(a);
    for (;;) {
        /* Reuse the object argument across state dispatch. */
        register Actor *current __asm__("$4") = a;
        if (a->state == 0) {
            step = func_001C2BC0(current, pos);
        } else if (a->state == 1) {
            /* Preserve the separate middle state call. */
            do {
                __asm__ volatile("" : : : "$4");
                step = func_001C2E70(a);
            } while (0);
        } else {
            step = func_001C3148(current, pos);
        }
        if (!step) {
            break;
        }
        a->frame = 0;
        a->state += step;
    }
    /* Preserve the final frame update before the tail call. */
    do {
        a->frame++;
    } while (0);
    func_002096B0(a->model);
}
