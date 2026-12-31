#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

void minion_clear_flags(Minion *self, s32 arg1) {
    self->flags = (s32) (self->flags & ~arg1);
}
