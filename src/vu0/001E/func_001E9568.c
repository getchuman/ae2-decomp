#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"
#include "objects/minion.h"

s32 map_memory_set(s128, s32);

void func_001E9568(Minion *self) {
    s128 temp_a0;

    temp_a0 = self->name.v;
    if (vec_is_nonzero(temp_a0) != 0) {
        map_memory_set(temp_a0, 1);
    }
}
