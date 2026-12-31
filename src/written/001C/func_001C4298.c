#include "common.h"
#include "version.h"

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

    if (time < EUROPE(90.0f, 0x1.2da220p+6f) && self->unk4 == 0) {
        func_001C4018(self, time, time, time * EUROPE(0.0055555555f, 0x1.b28a76p-8f) + 0.5f);
    } else if (time < EUROPE(9510.0f, 0x1.ef3c64p+12f)) {
        func_001C3E38(self, time, time);
    } else if (time < EUROPE(10710.0f, 0x1.16e4bap+13f)) {
        t = 1.0f - (time - EUROPE(9510.0f, 0x1.ef3c64p+12f)) * EUROPE(0.00083333335f, 0x1.05ee1ap-10f);
        t = 1.0f - (t * t) * (t * t);
        func_001C3E38(self, time, t * EUROPE(1200.0f, 0x1.f46886p+9f) * 0.25f + EUROPE(9510.0f, 0x1.ef3c64p+12f));
    } else {
        t = time - (f32) FRAMES(10800);
        func_001C4018(self, t, t, (t + EUROPE(90.0f, 0x1.2da220p+6f)) * EUROPE(0.0055555555f, 0x1.b28a76p-8f));
        self->unk4 = 0;
    }
}
