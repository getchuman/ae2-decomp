#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

f32 float_cos(f32);
void player_new_gadget_step(s32);

void player_gadget_step(Player *self) {
    player_new_gadget_step((s32) self);
    self->unkB58 *= 0x1.ccccccp-1f;
    self->unkB44 *= 0x1.666666p-1f;
    if (self->unkB58 < 0x1.999998p-3f) {
        self->unkB58 = 0.0f;
    }
    switch (self->unkB54) {
    case 1:
        self->unkB48 *= self->unkB50;
        if (self->unkB48 < 0x1.333332p-2f) {
            self->unkB48 = 0.0f;
            self->unkB4C = 0.0f;
            if (self->unkB3D == 0) {
                self->unkB54 = 2;
            } else {
                self->unkB54 = 4;
            }
        }
        break;
    case 2:
        self->unkB48 = 1.0f;
        self->unkB4C = 0x1.38c35p+0f;
        self->unkB54 = 3;
        break;
    case 3:
        self->unkB48 = float_cos(self->unkB4C - 0x1.921fb4p+0f) * 0x1.999998p-3f + 1.0f;
        self->unkB4C += 0x1.65718p-1f;
        if (0x1.921fbp+1f < self->unkB4C) {
            self->unkB48 = 1.0f;
            self->unkB54 = 0;
        }
        break;
    }
    if (self->unk9D4 != 0) {
        self->unk9D4--;
    }
    if (self->unkEC0 != 0) {
        self->unkEC0--;
    }
    if (self->unkA68 < 0x270F) {
        self->unkA68++;
    }
}
