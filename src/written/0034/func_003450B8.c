#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_005E12A0[];

s32 func_003450B8(s128 key, s32 kind) {
    void *table = D_005E12A0;
    void *entry = table + 0x10;
    s32 i;
    /* Matching device: keep the selected index in the return register. */
    register s32 result __asm__("$2");

    for (i = 0; i < 190; i++, entry += 0x90) {
        if (M2C_FIELD(entry, s32 *, 0) && vec_equal(M2C_FIELD(entry, s128 *, -0x10), key)) {
            result = i;
            if (M2C_FIELD(entry, s32 *, 4) == kind) {
                return result;
            }
        }
    }
    return -1;
}
