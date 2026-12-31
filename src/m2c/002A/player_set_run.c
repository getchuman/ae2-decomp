#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 player_set_state(s32, s32);
void player_set_blend_time(s32, s32);

s32 player_set_run(Player *self, s32 arg1, f32 fparg0) {
    if (player_set_state((s32) self, 3) == 0) {
        self->unk530 = fparg0;
        player_set_blend_time((s32) self, arg1);
        return 0;
    }
    return 1;
}
