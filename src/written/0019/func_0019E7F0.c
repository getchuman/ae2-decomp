#include "common.h"
#include "mmi.h"
#include "globals/D_003B02A0.h"

s32 func_0019E7F0(s128 name) {
    T003B02A0 *entry = D_003B02A0;
    s32 i;

    for (i = 0; i < 0x78; i++, entry++) {
        if (vec_equal(name, entry->key)) {
            return i;
        }
    }
    return -1;
}
