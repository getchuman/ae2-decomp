#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 actor;
    s32 state;
} Work;

s128 boss_place(s32);
void boss_set_place(s32, s128);
s128 name_table_value(s32, s128);
s32 map_blocks_line(s128, s128);
extern s128 D_004EE140;

/* Moves the actor away from the thing it touches, both seen at the height 105.0f. */
void func_00143B38(Work *self) {
    s32 actor = self->actor;

    if (!(self->state == 10 || self->state == 8)) {
        return;
    }
    {
        s128 start = vec_with_y(boss_place(actor), 105.0f);
        s128 end = vec_with_y_in_high(name_table_value(actor, D_004EE140), 105.0f);

        if (map_blocks_line(start, end)) {
            s128 place = boss_place(actor);
            s128 to = vec_with_y(end, low_float(prot3w(place)));

            place = vec_add(place, vec_sub(place, to));
            boss_set_place(actor, place);
        }
    }
}
