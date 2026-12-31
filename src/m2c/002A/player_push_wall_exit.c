#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_hide_gadget(s32);

s32 player_push_wall_exit(Player *self) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = 1;
    if (self->state == 0x13) {
        temp_v0 = M2C_FIELD((s32) self, void **, 0x7D0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_v0, 0x11, 0);
            M2C_FIELD((s32) self, void **, 0x7D0) = NULL;
        }
        player_hide_gadget(0);
        return 0;
    }
    return var_v0;
}
