#include "common.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 *place;
    u8 pad4[0xC];
    s128 target;
    u8 pad20[0x10];
    f32 speed;
    f32 accel;
    s32 unk38;
    s32 flat;
} Mover;

f32 func_0017C480(s128, s128);
f32 func_0017C4C0(s128, s128);

/* The time that the way to the target takes. */
f32 func_0013A0C0(Mover *self) {
    s128 place = *self->place;
    f32 speed = self->speed;
    f32 accel = self->accel;
    f32 way;

    if (self->flat) {
        way = func_0017C4C0(place, self->target);
    } else {
        way = func_0017C480(place, self->target);
    }
    return accel > 0.0f ? (speed * -2.0f + __builtin_sqrtf(speed * 4.0f * speed + accel * 8.0f * way)) / (accel * 2.0f) : way / speed;
}
