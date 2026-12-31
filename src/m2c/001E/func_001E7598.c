#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

s32 func_001E7598(Minion *self, s32 arg1) {
    s32 temp_a2;

    temp_a2 = self->step + arg1 + 1;
    self->step = temp_a2;
    return M2C_FIELD((s32) self, s32 (**)(s32), 0x1F0)((s32) self);
}
