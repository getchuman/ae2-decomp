#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

void minion_set_box(Minion *self, s32 arg1) {
    self->box = arg1;
}
