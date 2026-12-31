#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "version.h"

typedef struct {
    u8 pad[0x90];
    s128 offset;
    s32 ticks;
} State;

f32 float_cos(f32);

void func_001C2B20(State *s) {
    if (!s->ticks) {
        s->offset = 0;
    } else {
        f32 x = float_abs((f32) s->ticks) * (1.0f / FRAMES_DOWN(45));

        x = (1.0f - float_cos(x * 6.2831851f)) * 2.25f;
        if (s->ticks > 0) {
            s->ticks--;
        } else {
            x = -x;
            s->ticks++;
        }
        s->offset = vec_only_x(x);
    }
}
