#include "common.h"
#include "mmi.h"
#include "globals/D_0054DB90.h"
#include "globals/D_00552790.h"

s32 vibration_stop(s128 name, s32 kind) {
    s32 all = vec_is_zero(name);
    s32 i;
    T00552790 *slot = D_00552790;

    for (i = 0; i < 16; i++, slot++) {
        T0054DB90 *item = &D_0054DB90[slot->item];

        if (all || (slot->kind == kind && vec_equal(item->name, name))) {
            slot->used = 0;
        }
    }
    return 0;
}
