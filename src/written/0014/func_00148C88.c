#include "vu0.h"
#include "float_minmax.h"

typedef struct {
    void *actor;
    u8 pad[0xAC];
    f32 distance;
} State;

extern s128 func_00148A20(void);
extern s128 func_001383B8(void *);
extern s128 func_0017C3B0(s128, s128);
extern s128 func_00148A30(s32);
extern f32 func_00138548(void *, s128);
extern s128 func_0017CAC8(s128, f32);

static inline s128 bent(s128 direction, f32 angle) {
    if (angle >= 0.0f) return func_0017CAC8(direction, 0x1.657180p-2f);
    return func_0017CAC8(direction, -0x1.657180p-2f);
}

s128 func_00148C88(State *s) {
    void *actor = s->actor;
    s128 start = func_00148A20();
    s128 result = vec_scale(func_0017C3B0(start, func_001383B8(actor)), s->distance + 100.0f);
    s32 i = 0;

    for (;;) {
        f32 angle;

        if (i >= 4) goto done;
        /* Matching device: $v0 is free here, so that the test of the loop ends in an ordinary branch. */
        __asm__ volatile("" : : : "$2");
        angle = func_00138548(actor, func_00148A30(i));
        if (float_abs(angle) <= 30.0f) {
            result = bent(result, angle);
            break;
        }
        i++;
    }
done:
    return result;
}
