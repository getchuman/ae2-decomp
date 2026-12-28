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

s128 func_00148C88(State *s) {
    void *actor = s->actor;
    s128 start = func_00148A20();
    s128 result = vec_scale(func_0017C3B0(start, func_001383B8(actor)), s->distance + 100.0f);
    /* Match the lookup index register. */
    register s32 i __asm__("$17");
    i = 0;
    for (;;) {
        f32 angle;
        /* Keep the loop test out of the increment delay slot. */
        __asm__ volatile("");
        if (i >= 4) goto done;
        /* Match the return-value move in the branch delay slot. */
        __asm__ volatile("" : : : "$2");
        angle = func_00138548(actor, func_00148A30(i));
        if (float_abs(angle) <= 30.0f) {
            f32 d;
            /* Keep the two GP-relative loads on separate paths. */
            if (angle >= 0.0f) {
                __asm__ volatile("");
                d = 0x1.657180p-2f;
            } else {
                __asm__ volatile("");
                d = -0x1.657180p-2f;
            }
            result = func_0017CAC8(result, d);
            break;
        }
        i++;
    }
done:
    return result;
}
