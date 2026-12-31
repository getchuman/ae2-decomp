#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 body;
    u8 pad4[0x3AC];
    s128 target;
} Actor;

s128 boss_place(s32);
s32 func_00143990(Actor *);
s32 func_001440A8(Actor *, s32, s32);
s128 direction_between(s128, s128);
s32 map_blocks_line(s128, s128);

/* matching device: vec_with_y of mmi.h, the lower half first and in the register of v. */
static inline s128 vec_with_y_low_first(s128 v, f32 y) {
    s128 low;
    s128 high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "0"(v), "r"(y));
    high = pcpyud(v, v);
    return pcpyld(high, low);
}

/* Goes in steps of 50 from 100 above the body until something is up to 6 below, at most 100 times, and keeps the place 20 further on. The
   purpose is a guess. */
void func_00144408(Actor *self) {
    s32 number = 0;
    s32 body = self->body;
    s32 hit;
    f32 up, drop;
    s128 direction, step, from, place, down;

    func_001440A8(self, 1, func_00143990(self));
    direction = direction_between(boss_place(body), self->target);
    step = vec_scale(direction, 50.0f);
    /* matching device: the vector (0, drop, 0, 0) in two parts, its upper half before the call. */
    down = 0;
    __asm__("pcpyud %0,%0,%0" : "+r"(down));
    from = boss_place(body);
    up = 100.0f;
    drop = -5.9999996f;
    place = vec_with_y_low_first(from, up);
    __asm__("pcpyld %0,%0,%1" : "+r"(down) : "r"(pextlw(drop, (s128) 0)));

    /* matching device: the loop with goto, entered behind its test. */
    goto start;
again:
    if (number < 100) {
    start:
        place = vec_add(place, step);
        hit = map_blocks_line(place, vec_add(place, down));
        number++;
        if (hit == 0) {
            goto again;
        }
        if (number < 100) {
            step = vec_scale(direction, 20.0f);
            place = vec_add(place, step);
            self->target = place;
        }
    }
}
