#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
s32 player_ground_kind(s32);
void player_slide_dust(s32, f32, f32, f32);
extern s128 D_0051EF50;

void player_set_push(Player *self, s128 arg1, f32 fparg0) {
    s32 temp_a0;

    temp_a0 = player_ground_kind((s32) self);
    self->unk86B = 1;
    self->push_rate = fparg0;
    self->unk930.v = arg1;
    if ((temp_a0 != 6) && (temp_a0 != 0xA)) {
        effect_follow(effect_make_turned(D_0051EF50, 0, 0, 0.5f), (s32) self + 0x6D0, 0, 0, 0);
    }
    player_slide_dust((s32) self, 0.8f, 0.8f, 0.7f);
}
