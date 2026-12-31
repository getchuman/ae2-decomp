#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "player.h"

void camera_shake(f32, f32, f32, s32);
void player_set_push(s32, s128, f32);

s32 player_magnet_let_go(Player *self) {
    f32 temp_f1;
    s32 var_s1;
    void *temp_v0;

    temp_f1 = self->unkF00;
    var_s1 = 0;
    if ((temp_f1 > 0.0f) && (temp_f1 < 1.0f)) {
        var_s1 = 1;
    }
    temp_v0 = self->unk7D4;
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_v0, 0x11, (s128) 0);
        self->unk7D4 = NULL;
        if (var_s1 != 0) {
            player_set_push((s32) self, vec_scale(self->direction.v, -0.8f), 0.9f);
            camera_shake(0.6f, 5.5f, 5.8f, 0x10);
        }
        return 0;
    }
    return 1;
}
