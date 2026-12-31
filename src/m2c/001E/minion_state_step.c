#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

s32 minion_state_step(Minion *self) {
    return self->step;
}
