#include "common.h"
#include "mmi.h"
#include "float_minmax.h"

typedef struct {
    u8 pad[0x90];
    s128 offset;
    s32 ticks;
} State;

extern f32 D_0052E008;
extern f32 D_0052E00C;
f32 func_001A2C40(f32);

void func_001C2B20(State *s) {
    if (!s->ticks) {
        s->offset = 0;
    } else {
        /* Match the angle and displacement registers. */
        register f32 angle __asm__("$f0") = float_abs((f32)s->ticks) * D_0052E008;
        register f32 x __asm__("$f0") = (1.0f - func_001A2C40(angle * D_0052E00C)) * 2.25f;

        if (s->ticks > 0) {
            s->ticks--;
        } else {
            x = -x;
            s->ticks++;
        }
        s->offset = vec_only_x(x);
    }
}
