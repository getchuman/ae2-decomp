#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "player.h"

void player_set_push(s32, s128, f32);
void player_set_motion(void *, s32, s32, s32, f32);

extern u32 D_003E0238[];

void player_bow_hit_stop(Player *self) {
    s32 state = self->shake;

    if (state != 0) {
        self->frame += (random_unit() - 0.5f) * 0.1f;
        if (state == 1) {
            self->shake = 0;
            if (self->unkAF8 == state) {
                if (self->motion == 0x7F) {
                    player_set_motion((s32) self, 0x84, 1, 0, -0.35f);
                } else {
                    self->unk530 = -1.0f;
                }
            } else if (self->unkAF8 == 0) {
                self->unkAF4 = random_below(4) + 3;
            }
            player_set_push((s32) self, self->unkAE0.v, 0.9f);
        }
        self->speed.v = (s128) 0;
        if (self->shake != 0) {
            self->unkC40 = D_003E0238[0];
        }
    }
}
