#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s128 pos;
    s32 ticks;
} State;

extern s32 D_0053456C;
State *func_001E7540(void *, s32);
s128 *func_001E7200(void *);
s32 func_001E74B0(void *);
void *func_001E7328(void *);
s32 func_00208480(void *, s128);
void func_001E74D0(void *, s32);
s128 func_001F2B88(void *);
s32 func_001E7548(void *);
s128 func_00207D60(void *);
s32 func_001E76C0(void *);
void func_001F1CC0(void *, s128, s128, f32);
void func_001E9510(void *);
void func_001E9228(void *, s32);

s32 func_001F2D40(void *obj) {
    s32 size;
    State *s;
    s128 *data;
    s32 state;
    void *actor;
    s128 pos;
    /* Match the distance register. */
    register f32 distance __asm__("$f1");

    /* Matching devices: reserve s0 when setting the size to order the saves,
     * and keep obj and the distance bits live through argument setup. */
    size = 4;
    __asm__("" : "+r"(size) : : "$16");
    s = func_001E7540(obj, size);
    data = func_001E7200(obj);
    __asm__("" : "+r"(obj));
    state = func_001E74B0(obj);
    actor = func_001E7328(obj);
    if (!state) {
        func_00208480(actor, data[0x11]);
        func_001E74D0(obj, 0x100);
        s->pos = func_001F2B88(obj);
        s->ticks = 0;
        return func_001E7548(obj);
    }
    pos = s->pos;
    {
        s128 v = vec_distance_xz(pos, func_00207D60(actor));
        register f32 bits __asm__("$3") = low_float(v);
        __asm__ volatile("" : "+r"(bits));
        distance = bits;
    }
    if (distance < 2.0f ||
        s->ticks > D_0053456C) {
        return func_001E76C0(obj);
    }
    func_001F1CC0(obj, pos, pos, 0.0f);
    func_001E9510(obj);
    func_001E9228(obj, 1);
    s->ticks++;
    return 0;
}
