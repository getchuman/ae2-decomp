#include "common.h"
#include "mmi.h"
#include "float_minmax.h"

typedef struct {
    u8 pad[0x90];
    s128 offset;
    s32 ticks;
} State;

f32 func_001A2C40(f32);

void func_001C2B20(State *s) {
    if (!s->ticks) {
        s->offset = 0;
    } else {
        /* Match the angle and displacement registers. */
        register f32 angle __asm__("$f0") = float_abs((f32)s->ticks) * 0.022222221f;
        register f32 x __asm__("$f0") = (1.0f - func_001A2C40(angle * 6.2831851f)) * 2.25f;

        if (s->ticks > 0) {
            s->ticks--;
        } else {
            x = -x;
            s->ticks++;
        }
        s->offset = vec_only_x(x);
    }
}
