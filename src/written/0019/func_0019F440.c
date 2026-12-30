#include "common.h"

/* A word that is a whole number or a float. The names are guesses. */
typedef union {
    s32 w;
    f32 f;
} Word;

typedef struct {
    f32 first;
    f32 second;
    s32 count;
    s32 done;
    Word *source;
} Reader;

/* With the lowest bit set there is a second value and a count, without it only the one value. */
void func_0019F440(Reader *self) {
    Word *source = self->source;

    if (source[0].w & 1) {
        Word first, second;
        s32 count = source[1].w >> 1;

        first.w = source[0].w & ~1;
        second.w = source[2].w & ~1;
        self->first = first.f;
        self->count = count;
        self->second = second.f;
        self->done = 0;
    } else {
        self->first = source[0].f;
        self->count = 0;
        self->done = 0;
    }
}
