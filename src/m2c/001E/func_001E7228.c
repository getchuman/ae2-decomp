#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

s128 minion_enter_state(s32, s32);
void func_001F36A8(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32);

void func_001E7228(Minion *self) {
    s32 temp_v0;

    temp_v0 = region_find(self->boxes, body_place(self->model));
    self->box = temp_v0;
    if (temp_v0 == 0) {
        minion_enter_state((s32) self, self->state_dead);
    }
    func_001F36A8((s32) self + 0x28, self->box);
}
