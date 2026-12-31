#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* A corner of a picture as it is given to the drawing code. The names are guesses. */
typedef struct {
    s128 position, normal, texture, color;
} Corner;

typedef struct {
    u8 pad0[0x20];
    Corner corners[4];
} Strip;

Strip *func_002240D8(s32);

/* Draws a strip of light from one point to another. */
void func_0024E480(s128 from, s128 to, s128 color) {
    Strip *strip = func_002240D8(1);

    strip->corners[0].position = vec_with_w(vec_add(from, vec_set(-0.38f, 0.0f, 0.0f, 0.0f)), 1.0f);
    strip->corners[1].position = vec_with_w(vec_add(from, vec_set(0.38f, 0.0f, 0.0f, 0.0f)), 1.0f);
    strip->corners[2].position = vec_with_w(vec_add(to, vec_set(-0.38f, 0.0f, 0.0f, 0.0f)), 1.0f);
    strip->corners[3].position = vec_with_w(vec_add(to, vec_set(0.38f, 0.0f, 0.0f, 0.0f)), 1.0f);
    strip->corners[0].normal = strip->corners[1].normal = strip->corners[2].normal = strip->corners[3].normal = vec_normalize(vec_sub(from, to));
    strip->corners[0].texture = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
    strip->corners[1].texture = vec_set(1.0f, 0.0f, 1.0f, 0.0f);
    strip->corners[2].texture = vec_set(0.0f, 1.0f, 1.0f, 0.0f);
    strip->corners[3].texture = vec_set(1.0f, 1.0f, 1.0f, 0.0f);
    strip->corners[0].color = strip->corners[1].color = strip->corners[2].color = strip->corners[3].color = color;
}
