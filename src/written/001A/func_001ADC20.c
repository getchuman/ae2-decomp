#include "float_minmax.h"

typedef struct {
    f32 x, y;
    u8 pad[0x18];
    f32 active, previous;
    u8 pad28[7];
    s8 tracking, segment;
    u8 pad31[3];
    f32 offset;
    s32 timer;
    u8 pad3C[0x24];
} Stick;

typedef struct {
    u8 pad[0x160];
    s32 count;
    u8 pad164[12];
    Stick sticks[2];
    u8 pad230[16];
} Input;

typedef struct {
    u8 pad[12];
    s32 count;
    u8 pad10[0x80];
} State;

extern Input D_0053E980[];
extern State D_003E01C0[];
extern s32 D_003B2104[];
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

void func_001ADC20(s32 index) {
    Input *input = &D_0053E980[index];
    State *state = &D_003E01C0[index];
    Stick *s = input->sticks;
    s32 count = input->count;
    s32 i;

    for (i = 1; i >= 0; i--, s++) {
        f32 angle = stick_angle(s->x, -s->y);

        if (s->active > 0.0f) {
            s->timer = 8;
            if (!s->tracking) {
                s->offset = wrap(angle + 0x1.921fb4p+2f - 0x1.921fb0p-1f);
                s->tracking = 1;
                count++;
                s->segment = 0;
            } else {
                s32 segment = (s32)truncate_angle(wrap(angle + 0x1.921fb4p+2f - s->offset) * 0x1.45f30ap-1f);

                if (s->segment != segment) {
                    count++;
                }
                s->segment = segment;
            }
        } else {
            if (s->previous > 0.0f) {
                count++;
                s->segment = -1;
            }
            if (s->timer && --s->timer <= 0) {
                s->tracking = 0;
            }
        }
    }
    if (D_003B2104[0] == 0) {
        count++;
    }
    if (count > 0xFFFF) {
        count = 0xFFFF;
    }
    state->count = input->count = count;
}
