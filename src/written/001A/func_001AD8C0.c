#include "float_minmax.h"

typedef struct {
    f32 x, y;
    u8 pad[0x18];
    f32 active, previous;
    u8 pad28[0x14];
    s8 tracking, direction, segment, distance;
    s32 turns, cycles;
    f32 offset;
    s32 timer, frames;
    f32 speed;
    u8 pad58[8];
} Stick;

typedef struct {
    u8 pad[6];
    s8 direction;
    u8 pad7;
    s32 turns, cycles;
    f32 speed;
    u8 pad14[0x2C];
} Output;

extern u8 D_0053EAF0[];
extern u8 D_003E01F0[];
f32 func_001A2D50(f32);

static inline f32 stick_angle(f32 x, f32 y) {
    f32 a;

    if (y == 0.0f) {
        a = x < 0.0f ? -0x1.921fb4p+0f : 0x1.921fb4p+0f;
    } else {
        a = func_001A2D50(x / y);
        if (y < 0.0f) {
            if (x < 0.0f) {
                a += -0x1.921fb4p+1f;
            } else {
                a += 0x1.921fb4p+1f;
            }
        }
    }
    return a;
}

static inline f32 wrap(f32 a) {
    return float_mod(a, 0x1.921fb4p+2f);
}

/* Matching device. The truncated value stays in a floating-point register. */
static inline f32 truncate_angle(f32 a) {
    f32 result;
    __asm__ volatile("cvt.w.s %0,%1\n\tcvt.s.w %0,%0" : "=&f"(result) : "f"(a));
    return result;
}

/* Track rotations of both sticks. Register bindings match the counters and quadrant checks. */
void func_001AD8C0(s32 index) {
    Stick *s = (Stick *)(D_0053EAF0 + index * 0x240);
    Output *out = (Output *)(D_003E01F0 + index * 0x90);
    s32 i;

    for (i = 1; i >= 0; i--, out++, s++) {
        f32 angle = stick_angle(s->x, -s->y);
        register s32 move __asm__("$7") = 0;
        register s32 tick __asm__("$8") = 0;

        if (s->active > 0.0f) {
            if (!s->tracking) {
                s->offset = wrap(angle + 0x1.921fb4p+2f - 0x1.921fb0p-1f);
                s->tracking = 1;
                s->segment = 0;
                s->direction = 0;
                s->turns = 0;
                s->distance = 0;
                s->cycles = 0;
                s->frames = 1;
                s->speed = 0.0f;
                s->timer = 30;
                continue;
            } else {
                register s32 segment __asm__("$5") = (s32)truncate_angle(wrap(angle + 0x1.921fb4p+3f - s->offset) * 0x1.45f30ap-1f);

                s32 old = s->segment;
                if (old != segment) {
                    s32 delta;
                    register s32 limit __asm__("$6") = 3;

                    if (old == limit && segment == 0) {
                        delta = 1;
                    } else if (old == 0 && segment == limit) {
                        delta = -1;
                    } else {
                        delta = segment - s->segment;
                    }
                    if ((delta < 0 ? -delta : delta) > 0) {
                        if (delta != 1) {
                            if (delta == -1) s->direction = -1;
                            else s->direction = 0;
                        } else s->direction = 1;
                        move = delta == -1 ? -1 : 1;
                    }
                    s->timer = 30;
                } else {
                    tick = 1;
                }
                s->segment = segment;
            }
        } else {
            tick = 1;
            if (s->previous > 0.0f) {
                s->segment = -1;
                move = 1;
            }
        }
        if (tick && s->timer && --s->timer <= 0) {
            s->tracking = 0;
            move = 0;
            s->frames = 0;
            s->direction = 0;
            s->turns = 0;
            s->distance = 0;
            s->cycles = 0;
            s->speed = 0;
        }
        if (move) {
            s->distance += move;
            s->turns++;
            if ((s->distance < 0 ? -s->distance : s->distance) >= 3) {
                s->speed = 60.0f / s->frames;
                s->frames = 1;
                s->cycles++;
                s->distance = 0;
            }
        }
        {
            s32 frames = s->frames;
            if (frames > 0) {
                if (frames <= 65534) s->frames = frames + 1;
            }
        }
        out->turns = s->turns;
        out->cycles = s->cycles;
        out->speed = s->speed;
        out->direction = s->direction;
    }
}
