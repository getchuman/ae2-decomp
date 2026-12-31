#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_start_motion(s32, s32, f32, s32);

void player_set_motion(Player *self, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    if (self->shown != 0) {
        if (arg1 != self->motion) {
            player_start_motion((s32) self, arg1, fparg0, arg3);
        }
        self->unk51C = arg2;
    }
}
