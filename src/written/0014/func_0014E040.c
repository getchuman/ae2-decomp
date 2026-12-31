#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x70];
    f32 step;
    u8 pad74[0x414];
    s32 active;
    u8 pad48C[0x14];
    s128 place;
    s128 speed;
    f32 time;
} Effect;

s128 player_place(void);
void func_0017F760(s128, s128, s128, s128, s128);
void player_freeze(s32);
void player_stop_damage(void);

extern VecUnion D_004EF720[];

/* matching device: vec_add as two statements instead of four; the count decides which values get which registers. */
static inline s128 vec_add_in_two(s128 a, s128 b) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1\n\tqmtc2 %1,$vf2" : : "r"(a), "r"(b));
    __asm__ volatile("vadd.xyzw $vf1,$vf1,$vf2\n\tqmfc2 %0,$vf1" : "=r"(r));
    return r;
}

/* Moves the effect on by its speed and draws it, as long as it is active. When its time is over it is drawn once more at the
   place that player_place gives, and the answer is 1. */
s32 func_0014E040(Effect *self) {
    s32 done = 0;

    if (self->active == 0) {
        return 1;
    }
    self->place = vec_add_in_two(self->place, vec_scale(self->speed, self->time));
    self->time += self->step;
    func_0017F760(self->place, vec_with_z_in_high(0, -1.0f), vec_with_y_in_high(0, 1.0f), vec_with_y_in_high(0, 1.0f), D_004EF720[0].v);
    if (self->time <= 0.0f) {
        self->active = 0;
        func_0017F760(player_place(), vec_with_z_in_high(0, -1.0f), vec_with_y_in_high(0, 1.0f), vec_with_y_in_high(0, 1.0f), 0);
        player_freeze(0);
        player_stop_damage();
        done = 1;
    }
    return done;
}
