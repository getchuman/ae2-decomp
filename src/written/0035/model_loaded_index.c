#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern u8 D_005FF340[];

s32 model_loaded_index(s128 key) {
    u8 *entry = D_005FF340;
    s32 i;

    for (i = 0; i < 8; i++) {
        s128 name = M2C_FIELD(entry, s128 *, 0);
        entry += 32;
        if (vec_equal(key, name)) {
            return i;
        }
    }
    return -1;
}
