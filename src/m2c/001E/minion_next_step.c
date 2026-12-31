#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

s32 minion_next_step(Minion *self) {
    s32 temp_a1;

    temp_a1 = self->step + 1;
    self->step = temp_a1;
    return M2C_FIELD((s32) self, s32 (**)(s32), 0x1F0)((s32) self);
}
