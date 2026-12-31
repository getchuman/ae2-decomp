#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 *place;
    u8 pad4[0xFC];
    s32 walls;
    s32 ground;
} Mover;

void func_00139B30(Mover *, s128, s32);
s128 map_stop_at_wall(s128, s128, u64);
s128 func_0017FF48(s128, s128, s32);

/* 1 if two 128-bit values are not equal. matching device: the volatile keeps the comparison in front of the constants that follow it,
   as in pivot.h. */
static inline s32 vec_differs(s128 a, s128 b) {
    s64 p;
    s128 e;

    __asm__ volatile("pceqw %0,%1,%2" : "=r"(e) : "r"(a), "r"(b));
    __asm__ volatile("ppach %0,$0,%1" : "=r"(p) : "r"(e));
    __asm__("nor %0,$0,%1" : "=r"(p) : "r"(p));
    p = p == 0;
    return (s32) p == 0;
}

/* Moves the place by a way, or as far as the way there is free. 1 if something was in the way. */
s32 func_00139C38(Mover *self, s128 way, f32 unused) {
    s128 from = vec_add(*self->place, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
    s128 end, wanted;
    s32 blocked;

    end = vec_add(from, way);
    wanted = end;
    if (self->walls) {
        end = map_stop_at_wall(from, end, 0);
        if (self->ground) {
            end = func_0017FF48(from, end, 2);
        }
    }
    blocked = vec_differs(end, wanted);
    end = vec_sub(end, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
    func_00139B30(self, end, 0);
    return blocked;
}
