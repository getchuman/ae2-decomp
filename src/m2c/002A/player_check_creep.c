#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 player_creep_start(s32);
extern s32 D_003E01C0[];

s32 player_check_creep(Player *self) {
    s32 temp_v0;

    if ((D_003E01C0[0] & 2) && ((self->state == 0) || (self->motion == 0x69))) {
        temp_v0 = self->unk968 + 1;
        self->unk968 = temp_v0;
        if (temp_v0 >= 4) {
            player_creep_start((s32) self);
        }
        return 1;
    }
    self->unk968 = 0;
    return 0;
}
