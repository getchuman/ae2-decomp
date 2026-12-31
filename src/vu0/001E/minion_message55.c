#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "objects/minion.h"

void minion_message55(s32 arg0, Minion *self, s128 arg2) {
    self->unk78 = low_long(arg2);
}
