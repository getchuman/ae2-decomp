#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "objects/minion.h"

void minion_touch_hit(s32, s32);
void minion_attack_hit(s32, s32, s128);

void minion_message6(s32 arg0, Minion *self) {
    s128 temp_a2;
    s128 temp_a2_2;
    s128 temp_v0;

    if (self->flags & 0x300) {
        minion_touch_hit(arg0, (s32) self);
        temp_a2 = self->unk220.v;
        if (vec_is_nonzero(temp_a2) != 0) {
            minion_attack_hit(arg0, (s32) self, temp_a2);
        }
        temp_a2_2 = self->unk230.v;
        if (vec_is_nonzero(temp_a2_2) != 0) {
            minion_attack_hit(arg0, (s32) self, temp_a2_2);
        }
    }
    temp_v0 = (s128) 0;
    self->unk220.v = temp_v0;
    self->unk230.v = temp_v0;
}
