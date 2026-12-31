#include "common.h"
#include "mmi.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 unk0;
    s128 place;
} Actor;

/* Moves the actor to another place on the ground. */
void boss_set_place_flat(Actor *self, f32 x, f32 z) {
    self->place = vec_with_z_in_high(vec_with_x(self->place, x), z);
}
