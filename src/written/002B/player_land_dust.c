#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "game.h"

s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_set_floor(s32, f32);
s32 player_ground_kind(s32);
void player_slide_dust(s32, f32, f32, f32);

extern s128 D_0051F690;
extern s128 D_0051F6A0;

void player_land_dust(Player *self, f32 fparg0) {
    s32 mode = player_ground_kind((s32) self);

    if (mode == 6 || mode == 10) {
        s128 place = vec_with_y_in_high(self->position.v, self->water);
        s128 effect = D_0051F690;

        if (D_003B20A0.stage != 2 && D_003B20A0.map != 0xC && D_003B20A0.map != 0x38 && D_003B20A0.map != 0x3B && D_003B20A0.map != 0x3C) {
            effect_set_floor(effect_make(effect, place), self->water);
        }
    } else {
        effect_make_turned(D_0051F6A0, vec_add(self->position.v, vec_with_y(self->speed.v, 0.0f)), (s128) 0, fparg0);
        player_slide_dust((s32) self, 0.5f, 0.5f, 1.0f);
    }
}
