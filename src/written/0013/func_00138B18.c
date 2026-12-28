#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_00138B18(s32 base, s128 key) {
    /* Matching devices: pin the index and result and recompute the
       indexed address after the key comparison. */
    register s32 i __asm__("$8");
    s32 count = M2C_FIELD(base, s32 *, 0x1C34);
    register s128 value __asm__("$4") = M2C_FIELD(base, s128 *, 0x10);

    for (i = 0; i < count; i++) {
        s32 offset = i * 16;
        if (vec_equal(key, M2C_FIELD(offset + base, s128 *, 0x1C40)) == 1) {
            s32 entry;
            __asm__("" : "+r"(base));
            entry = offset + base;
            value = M2C_FIELD(entry, s128 *, 0x1DC0);
            break;
        }
    }
    return value;
}
