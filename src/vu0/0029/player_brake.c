#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "game.h"

void player_foot_dust(s32, f32, f32, f32);
void player_slide_dust(s32, f32, f32, f32);

void player_brake(Player *self, s32 arg1, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (self->unk48C[12] != 0) {
        var_f12 = float_min(var_f12 * 1.2f, 0.975f);
    }
    self->speed.f[0] = (f32) (self->speed.f[0] * var_f12);
    self->speed.f[2] = (f32) (self->speed.f[2] * var_f12);
    if ((arg1 > 0) && (((u32) D_003B20A0.frame % (u32) arg1) == 0)) {
        if (0.4f < vec_x(vec_length(self->speed.v))) {
            player_foot_dust((s32) self, 0.8f, 0.8f, 0.6f);
            player_slide_dust((s32) self, 0.3f, 0.3f, 1.0f);
        }
    }
}
