#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"

typedef union {
    Pair64 h;
    s128 v;
} Digit;

typedef struct {
    u8 pad0[0x220];
    VecUnion pos;
    f32 size;
    f32 space;
    f32 time;
    u8 pad23C[0x4];
    Digit frame;
    Digit minutes[2], seconds[2];
    Digit tenth, hundredth, thousandth;
    Digit colon, point;
    u8 pad2E0[0x4];
    s32 mode;
    u8 pad2E8[0x4];
    s32 shownSeconds[2], shownMinutes[2];
    f32 secondsFlash[2], minutesFlash[2];
    s32 unk30C;
} Clock;

void sprite_window_set_color(Digit *, s128);
void sprite_window_set_place(Digit *, s128);
void func_0026B578(Digit *, s128);
void func_0026BD18(Clock *);
void func_0026C6E0(Clock *);
extern f32 D_00535804;

/* The parts of the clock from left to right */
static inline void clock_part(Digit *part, Clock *self, s32 i) {
    Digit none;

    if (i == 0) {
        part->h = self->frame.h;
        return;
    }
    if (i == 1) {
        part->h = self->minutes[0].h;
        return;
    }
    if (i == 2) {
        part->h = self->minutes[1].h;
        return;
    }
    if (i == 3) {
        part->h = self->colon.h;
        return;
    }
    if (i == 4) {
        part->h = self->seconds[0].h;
        return;
    }
    if (i == 5) {
        part->h = self->seconds[1].h;
        return;
    }
    if (i == 6) {
        part->h = self->point.h;
        return;
    }
    if (i == 7) {
        part->h = self->tenth.h;
        return;
    }
    if (i == 8) {
        part->h = self->hundredth.h;
        return;
    }
    if (i == 9) {
        part->h = self->thousandth.h;
        return;
    }
    none.v = 0;
    part->h = none.h;
}

/* x and y the same, the rest 0 */
static inline s128 vec_flat(f32 x) {
    return vec_set(x, x, 0.0f, 0.0f);
}

/* Places the parts of the clock next to each other; a digit that has just changed is larger for a moment. */
void timer_window_update(Clock *self) {
    VecUnion pos;
    Digit part;
    s32 i;

    pos.v = self->pos.v;
    for (i = 0; i < 2; i++) {
        self->secondsFlash[i] += (1.0f - self->secondsFlash[i]) / D_00535804;
        self->minutesFlash[i] += (1.0f - self->minutesFlash[i]) / D_00535804;
    }
    pos.v = self->pos.v;
    for (i = 0; i < 10; i++) {
        f32 step;

        clock_part(&part, self, i);
        sprite_window_set_place(&part, pos.v);
        if (i != 0) {
            if (i == 8 || i == 9) {
                sprite_window_set_color(&part, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            } else {
                f32 one = 1.0f;
                f32 *flash = vec_equal(part.v, self->minutes[0].v) ? &self->minutesFlash[0]
                    : vec_equal(part.v, self->minutes[1].v) ? &self->minutesFlash[1]
                    : vec_equal(part.v, self->seconds[0].v) ? &self->secondsFlash[0]
                    : vec_equal(part.v, self->seconds[1].v) ? &self->secondsFlash[1] : &one;

                func_0026B578(&part, vec_mul(vec_flat(self->size), vec_flat(*flash)));
            }
        } else if (self->mode == 1) {
            sprite_window_set_color(&part, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        } else {
            func_0026B578(&part, vec_mul(vec_flat(self->size), vec_flat(1.2f)));
        }
        step = self->size * self->space;
        pos.f[0] += step;
        if (i == 0) {
            pos.f[0] += step * 0.2f;
        }
    }
    func_0026C6E0(self);
    func_0026BD18(self);
}
