#include "common.h"
#include "mmi.h"
#include "version.h"

typedef struct {
    u8 unk0[0x14];
    s32 count; /* 0x14 */
    s32 unk18;
    f32 unk1C; /* 0x1C */
    u8 unk20[0x10];
    s128 position; /* 0x30 */
    f32 alpha; /* 0x40 */
} Counter;

int sprintf(char *, const char *, ...);
void func_00326E68(s8 *, s128, f32, f32, f32, f32, f32, s32);

extern Counter D_004DB160, D_004DB1B0;
extern char D_00535E50[], D_00535E58[];

#define HEIGHT EUROPE(0.28571428f, 0.25f)

static inline void draw_text(s8 *text, s128 color, f32 x, f32 y, f32 scale, s32 layer) {
    func_00326E68(text, color, x, y + 0.5f, scale * 0.25f, HEIGHT, 0.0f, layer);
}

/* Draws the two counts with a dash between them. The names are guesses.
 * matching device: that a test stood in the two blocks for counts from 10 on which is never true, and which field it read, is an inference.
 * An unsigned byte is never below 0, and the compiler sees that only late. Without the test, the numbers of the first count are
 * used again for the second one. */
void func_00326C80(s32 layer) {
    char text[16];
    Counter *counter = &D_004DB160;
    s128 color = vec_set(128.0f, 128.0f, 128.0f, counter->alpha);
    f32 scale;
    f32 offset;
    f32 x;
    s32 unused;

    sprintf(text, D_00535E50, counter->count);
    scale = 1.0f;
    offset = 0.0f;
    if (counter->count >= 10) {
        scale = 0.6f;
        offset = 0.07f;
        unused = *(u8 *) &counter->unk18;
        if (unused < 0) {
            scale = 1.0f;
        }
    }
    x = 0.2f - offset + low_float(counter->position);
    func_00326E68((s8 *) text, color, x, counter->unk1C + low_float(prot3w(counter->position)) + 0.5f, scale * 0.25f, HEIGHT, 0.0f, layer);

    draw_text((s8 *) D_00535E58, color, 0.5f + low_float(counter->position), low_float(prot3w(counter->position)), 1.0f, layer);

    counter = &D_004DB1B0;
    sprintf(text, D_00535E50, counter->count);
    scale = 1.0f;
    offset = 0.0f;
    if (counter->count >= 10) {
        scale = 0.6f;
        offset = 0.07f;
        unused = *(u8 *) &counter->unk18;
        if (unused < 0) {
            scale = 1.0f;
        }
    }
    x = 0.8f - offset + low_float(counter->position);
    func_00326E68((s8 *) text, color, x, counter->unk1C + low_float(prot3w(counter->position)) + 0.5f, scale * 0.25f, HEIGHT, 0.0f, layer);
}
