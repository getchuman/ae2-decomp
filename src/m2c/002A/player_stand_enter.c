#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"
void player_start_motion(s32, s32, f32, s32);
void player_set_face(u32);

s32 player_stand_enter(Player *self) {
    s32 kind;

    if (self->unk868 == 0) {
        kind = self->foot == 0 ? 0 : self->foot == 1;
    } else {
        kind = self->foot == 0 ? 2 : self->foot == 1 ? 3 : 2;
    }
    player_start_motion((s32) self, kind, 0.25f, 0);
    player_set_face(0);
    self->unk10DC = 0;
    self->pace = 0;
    self->state = 0;
    return 0;
}
