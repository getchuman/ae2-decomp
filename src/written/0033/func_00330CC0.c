#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* Something that is thrown up and falls, such as a drop. The names are guesses. */
typedef struct {
    s128 position; /* 0x00 */
    s128 velocity; /* 0x10 */
    s128 last;     /* 0x20 */
    f32 weight;    /* 0x30 */
    f32 scale;
    s32 delay;
    f32 age;
} Drop; /* size 0x40 */

typedef struct {
    Drop drops[32];
    s32 stopped;   /* 0x800 */
} Drops;

/* Moves the drops. One that has reached y = 1 or has no weight left starts again from the origin, after a random delay. */
void func_00330CC0(Drops *d, s128 origin, f32 speed, f32 acceleration, f32 decay) {
    s32 i = 0;

    for (;;) {
        if (d->drops[i].delay-- > 0) {
            d->drops[i].last = origin;
            d->drops[i].position = origin;
        } else {
            s128 step = vec_scale(d->drops[i].velocity, speed * d->drops[i].age);
            s128 position = vec_add(d->drops[i].position, step);
            f32 age = d->drops[i].age;
            f32 fall = acceleration * 0.02f * (age * age);

            d->drops[i].age = d->drops[i].age + 1.0f;
            d->drops[i].weight *= decay;
            position = vec_with_y(position, low_float(prot3w(position)) + fall);
            d->drops[i].last = position;
            if ((low_float(prot3w(position)) >= 1.0f || d->drops[i].weight == 0.0f) && d->stopped == 0) {
                Drop *first = d->drops;
                f32 more;

                d->drops[i].last = origin;
                first += i;
                first->position = origin;
                d->drops[i].velocity = vec_random();
                more = random_unit() * 0.5f;
                d->drops[i].weight = 1.0f;
                d->drops[i].scale = more + 0.5f;
                d->drops[i].delay = random_below(16);
                d->drops[i].age = 0.0f;
            }
        }
        /* With "for (i = 0; i < 32; i++)" the compiler counts down. */
        i++;
        if (i >= 32) {
            break;
        }
    }
}
