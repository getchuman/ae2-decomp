#include "common.h"

typedef struct {
    u8 pad[0x2C];
    s32 index;
    u8 pad30[8];
    f32 x;
    f32 y;
    u8 pad40[8];
    s32 line;
    u8 pad4C[0x28];
    s32 state, pad78, count;
    u8 object[16];
} Window;

typedef struct {
    u32 a, height, b, c;
} Line;

typedef struct {
    Line *lines;
    u8 rest[76];
} Text;

typedef union {
    s32 w[4];
    s128 q;
} Message;

extern Text D_003DCF04[];
extern s128 D_004F9890;
s32 func_00249F10(void *);
void func_0024B240(void *, s128, s32, s128);

void func_00195578(Window *w) {
    Line *lines = D_003DCF04[w->index].lines;
    /* Match the first line conversion register. */
    register f32 initial __asm__("$f2") = lines[1].height;
    f32 first;
    /* Preserve the first scale product in the return register. */
    register f32 scaled __asm__("$f0");
    f32 height;
    u32 lineHeight;
    Message msg;

    w->count++;
    w->state = 0;
    scaled = initial * 0.0022321428f;
    first = scaled * 0.5f;
    lineHeight = lines[w->line].height;
    w->x = 0.0f;
    height = lineHeight * 0.0022321428f;
    height *= 0.5f;
    w->y += (height + first + 0.0022321428f) * 2.0f;
    if (func_00249F10(w->object)) {
        msg.w[0] = 0;
        msg.w[1] = 0;
        msg.w[2] = 41;
        msg.w[3] = 0;
        func_0024B240(w->object, D_004F9890, 6, msg.q);
    }
}
