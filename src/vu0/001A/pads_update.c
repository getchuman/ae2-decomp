#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"

typedef union {
    s128 v;
    Pair64 p;
    f32 f[4];
} VecPair;

/* The names are guesses. */
typedef struct {
    VecPair pos;
    VecPair last;
    f32 length;
    f32 lastLength;
    s32 frames;
    u8 pushed;
    u8 pressed;
    u8 repeated;
} Stick; /* size 0x30 */
typedef struct {
    u8 pad0[0x114];
    s32 buttons;
    s32 pressed;
    s32 repeated;
    s32 frames[14];
    u8 pad158[0x18];
    struct {
        Stick stick;
        u8 pad30[0x30];
    } sticks[2];
    u8 pad230[0x10];
} Pad; /* size 0x240 */

typedef struct {
    VecPair pos;
    VecPair last;
    f32 length;
    u8 pressed;
    u8 repeated;
    u8 pad26[0x1A];
} InputStick; /* size 0x40 */

/* What the rest of the game reads: one for each pad, and the third for both together. */
typedef struct {
    s32 buttons;
    s32 pressed;
    s32 repeated;
    InputStick sticks[2];
} Input; /* size 0x90 */

void pad_read(s32);
f32 stick_dead_zone(f32);
void stick_update(s32, s32);
void pad_repeat_update(s32, s32, s32);
void pad_turns_update(s32);
extern s32 D_003E0180[];
extern Input D_003E01C0[3];
extern Pad D_0053E980[];

/* The length of a stick's direction without its dead zone. */
static inline f32 usable(s128 v) {
    VecUnion unused, length; /* the frame has room for a second vector in both places */

    length.v = vec_length(v);
    return stick_dead_zone(length.f[0]);
}

void pads_update(void) {
    VecUnion left, right;
    Input *all = &D_003E01C0[2];
    s32 i, k;

    left.v = right.v = 0;
    all->buttons = 0;
    all->pressed = 0;
    all->repeated = 0;
    all->sticks[0].pressed = 0;
    all->sticks[0].repeated = 0;
    all->sticks[1].pressed = 0;
    all->sticks[1].repeated = 0;
    for (i = 0; i < 2; i++) {
        Pad *pad = &D_0053E980[i];
        Input *input = &D_003E01C0[i];

        pad->sticks[0].stick.last.v = pad->sticks[0].stick.pos.v;
        pad->sticks[1].stick.last.v = pad->sticks[1].stick.pos.v;
        pad->sticks[0].stick.lastLength = pad->sticks[0].stick.length;
        pad->sticks[1].stick.lastLength = pad->sticks[1].stick.length;
        pad_read(i);
        for (k = 0; k < 14; k++) {
            if (pad->buttons & D_003E0180[k]) {
                pad->frames[k]++;
            } else {
                pad->frames[k] = 0;
            }
        }
        for (k = 0; k < 2; k++) {
            Stick *stick = &pad->sticks[k].stick;
            s32 pushed = stick->length >= 0.8f;
            s32 before;

            stick_update(i, k);
            before = stick->pushed;
            stick->pushed = pushed;
            stick->pressed = pushed & ~before;
            if (pushed) {
                stick->frames++;
            } else {
                stick->frames = 0;
            }
        }
        pad_repeat_update(i, -1, -1);
        input->buttons = pad->buttons;
        input->pressed = pad->pressed;
        input->repeated = pad->repeated;
        for (k = 0; k < 2; k++) {
            input->sticks[k].length = pad->sticks[k].stick.length;
            input->sticks[k].pos.p = pad->sticks[k].stick.pos.p;
            input->sticks[k].last.p = pad->sticks[k].stick.last.p;
            input->sticks[k].pressed = pad->sticks[k].stick.pressed;
            input->sticks[k].repeated = pad->sticks[k].stick.repeated;
        }
        all->buttons |= input->buttons;
        all->pressed |= input->pressed;
        all->repeated |= input->repeated;
        all->sticks[0].pressed |= input->sticks[0].pressed;
        all->sticks[1].pressed |= input->sticks[1].pressed;
        all->sticks[0].repeated |= input->sticks[0].repeated;
        all->sticks[1].repeated |= input->sticks[1].repeated;
        left.v = vec_add(left.v, pad->sticks[0].stick.pos.v);
        right.v = vec_add(right.v, pad->sticks[1].stick.pos.v);
    }
    all->sticks[0].pos.v = vec_clamp(left.v, -1.0f, 1.0f);
    all->sticks[1].pos.v = vec_clamp(right.v, -1.0f, 1.0f);
    all->sticks[0].length = usable(all->sticks[0].pos.v);
    if (all->sticks[0].length == 0.0f) {
        all->sticks[0].pos.v = 0;
    }
    all->sticks[1].length = usable(all->sticks[1].pos.v);
    if (all->sticks[1].length == 0.0f) {
        all->sticks[1].pos.v = 0;
    }
    pad_turns_update(0);
    pad_turns_update(1);
}
