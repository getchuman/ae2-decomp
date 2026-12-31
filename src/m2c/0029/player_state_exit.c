#include "common.h"
#include "m2c_macros.h"
#include "player.h"

extern M2C_UNK D_004D3DEC[];

s32 player_state_exit(Player *self) {
    M2C_UNK (*temp_v1_2)(s32);
    s32 temp_a1;
    s32 temp_v1;
    s32 var_v0;

    var_v0 = 1;
    temp_v1 = self->state;
    temp_a1 = temp_v1 * 0x10;
    if (temp_v1 >= 0) {
        temp_v1_2 = *(s32 *)((void *)D_004D3DEC + temp_a1);
        if (temp_v1_2 != NULL) {
            temp_v1_2((s32) self);
        }
        return 0;
    }
    return var_v0;
}
