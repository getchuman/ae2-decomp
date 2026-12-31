#include "common.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x4];
    s32 unk4;
} Clock;

void func_001C3E38(Clock *, f32, f32);
void func_001C4018(Clock *, f32, f32, f32);

/* Shows the clock at a time; it slows down before 10710 and starts again at 10800. */
void func_001C4298(Clock *self, f32 time) {
    f32 t;

    if (time < 90.0f && self->unk4 == 0) {
        func_001C4018(self, time, time, time * 0.0055555555f + 0.5f);
    } else if (time < 9510.0f) {
        func_001C3E38(self, time, time);
    } else if (time < 10710.0f) {
        t = 1.0f - (time - 9510.0f) * 0.00083333335f;
        t = 1.0f - (t * t) * (t * t);
        func_001C3E38(self, time, t * 1200.0f * 0.25f + 9510.0f);
    } else {
        t = time - 10800.0f;
        func_001C4018(self, t, t, (t + 90.0f) * 0.0055555555f);
        self->unk4 = 0;
    }
}
