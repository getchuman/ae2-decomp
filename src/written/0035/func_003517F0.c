#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern u8 D_005FF440[];

s32 func_003517F0(s128 key) {
    register u8 *table = D_005FF440;
    u8 *entry = (u8 *) table + 0x10;
    s32 i;

    for (i = 0; i < 96; i++) {
        s128 name = M2C_FIELD(entry, s128 *, 0);
        entry += 80;
        if (vec_equal(name, key)) {
            return i;
        }
    }
    return -1;
}
