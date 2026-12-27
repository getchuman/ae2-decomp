#include "common.h"

typedef union {
    s32 word;
    f32 value;
} Sample;

typedef struct {
    f32 value;
    f32 delta;
    s32 duration;
    s32 elapsed;
    Sample *samples;
    s32 pad;
} Channel;

typedef struct {
    s32 length;
    s32 frame;
    Channel channels[9];
} Animation;

void func_0019F440(Channel *);

s32 func_0019F670(Animation *a) {
    /* Match the channel index register and increasing traversal. */
    register s32 i __asm__("$18") = 0;
    Channel *ch;

    ch = a->channels;
    if (a->frame == a->length - 1) {
        return -1;
    }
    for (; i < 9; i++, ch++) {
        if (ch->elapsed < ch->duration) {
            ch->elapsed++;
            ch->value += ch->delta;
        } else {
            ch->samples += ch->duration ? 3 : 1;
            func_0019F440(ch);
        }
    }
    a->frame++;
    return a->frame == a->length - 1 ? -1 : 0;
}
