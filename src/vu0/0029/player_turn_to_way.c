#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "player.h"

f32 float_cos(f32);
void mat_turn_y(Matrix *, f32);

void player_turn_to_way(Player *self) {
    f32 a = self->unk948;
    if (a != 0.0f) {
        VecUnion c;
        f32 d = vec_x(vec_dot(self->way.v, self->direction.v));
        c.v = vec_cross(self->way.v, self->direction.v);
        if (float_cos(a) < d) {
            self->direction.v = self->way.v;
        } else {
            Matrix m;
            mat_turn_y(&m, (c.f[1] < 0.0f) ? (self->unk948) : (-self->unk948));
            self->direction.v = vec_normalize(mat_apply(&m, self->direction.v));
        }
    }
}
