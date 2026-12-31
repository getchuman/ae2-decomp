#include "common.h"
#include "mmi.h"
#include "vu0.h"
/* vec_distance_xz with the subtraction as a statement of its own, as vec_distance has it.
   matching device: only the number of statements differs; the helper of vu0.h gives another order at the comparison. */
static inline s128 distance_xz(s128 a, s128 b) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf14" : : "r"(b));
    __asm__ volatile("vsub.xyzw $vf13,$vf14,$vf13");
    __asm__ volatile("vmul.xyzw $vf13,$vf13,$vf13\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvsqrt Q,$vf13x\n\tvwaitq\n\tvaddq.x $vf13,$vf0,Q");
    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(r));
    return r;
}

typedef struct {
    s128 pos;
    s32 ticks;
} State;

extern s32 D_0053456C;
State *func_001E7540(void *, s32) __attribute__((pure));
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
    State *s;
    s128 *data;
    s32 state;
    void *actor;
    s128 pos;
    f32 distance;

    s = func_001E7540(obj, 4);
    data = func_001E7200(obj);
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
    distance = low_float(distance_xz(pos, func_00207D60(actor)));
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
