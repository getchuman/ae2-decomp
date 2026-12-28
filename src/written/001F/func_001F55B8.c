#include "common.h"
#include "mmi.h"

typedef struct {
    u8 pad[0x20];
    s32 frame;
} State;

State *func_001E7540(void *, s32);
s32 func_001E74B0(void *);
void func_001F4A28(void *, State *);
s32 func_001E7548(void *);
s128 func_001E7538(void *);
void func_001F4D18(void *, State *, f32);
void func_001F5210(void *);
void func_001F5300(void *, State *, f32);
s32 *func_001E74A8(void *);
s32 func_001E7610(void *, s32);

s32 func_001F55B8(void *obj) {
    State *s = func_001E7540(obj, 4);
    s32 state = func_001E74B0(obj);

    /* Matching devices: reserve a0 across tests and mark the branch-specific
     * register lifetimes to keep call arguments in their delay slots. */
    register void *actor __asm__("$4");
    if (state == 0) {
        __asm__ volatile("" : : : "$2");
        func_001F4A28(obj, s);
        s->frame = 0;
        return func_001E7548(obj);
    }
    if (state == 1) {
        s32 zero = vec_is_zero(func_001E7538(obj));
        actor = obj;
        if (zero) {
            return func_001E7548(actor);
        }
        if ((f32)s->frame == 90.0f) {
            __asm__ volatile("" : : : "$4");
            func_001F5210(obj);
            return func_001E7548(obj);
        }
        func_001F4D18(actor, s, s->frame * 0.011111111f);
        s->frame++;
    } else {
        actor = obj;
        if (s->frame > 0) {
            func_001F5300(actor, s, s->frame * 0.011111111f);
            s->frame -= 2;
        } else {
            __asm__ volatile("" : : : "$4");
            return func_001E7610(obj, func_001E74A8(obj)[3]);
        }
    }
    return 0;
}
