#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 actor;
    s32 state;
} Work;

s128 func_001383B8(s32);
void func_00138408(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_0017E918(s128, s128);
extern s128 D_004EE140;

/* Moves the actor away from the thing it touches, both seen at the height 105.0f. */
void func_00143B38(Work *self) {
    s32 actor = self->actor;

    if (!(self->state == 10 || self->state == 8)) {
        return;
    }
    {
        s128 start = vec_with_y(func_001383B8(actor), 105.0f);
        s128 end = vec_with_y_in_high(func_00138B18(actor, D_004EE140), 105.0f);

        if (func_0017E918(start, end)) {
            s128 place = func_001383B8(actor);
            s128 to = vec_with_y(end, low_float(prot3w(place)));

            place = vec_add(place, vec_sub(place, to));
            func_00138408(actor, place);
        }
    }
}
