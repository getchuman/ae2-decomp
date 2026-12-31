#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"
#include "player.h"

s32 map_hit_line(s128, s128, s32, s32, s32, s32);
void player_set_push(s32, s128, f32);

void func_0029B4E8(Player *self, s128 arg1) {
    VecUnion v_0;
    Pair64 c_10;
    f32 var_f3;
    s128 temp_s0;
    s32 temp_v0;

    temp_s0 = vec_add(self->position.v, vec_set(0.0f, 8.1249991f, 0.0f, 0.0f));
    temp_v0 = map_hit_line(vec_add_xyz(temp_s0, vec_scale_xyz(self->direction.v, self->radius * 0.7f)), vec_add_xyz(temp_s0, vec_scale_xyz(self->direction.v, self->radius * 1.4f)), (s32) &v_0, (s32) &c_10, 7, 0);
    if (temp_v0 != 0) {
        if (temp_v0 == 2) {
            var_f3 = vec_x(vec_length(vec_sub_xyz(v_0.v, temp_s0))) * 0.2f;
        } else {
            var_f3 = 0.0f;
        }
        var_f3 = float_clamp(var_f3 - 1.4999999f, -1.4999999f, -0.49999998f);
        player_set_push((s32) self, vec_set(low_float(arg1) * var_f3, 0.0f, low_float(pcpyud_a0(arg1)) * var_f3, 0.0f), 0.85f);
    }
}
