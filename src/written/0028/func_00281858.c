#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00281858(void *arg0, s128 key) {
    void *item;
    void *match;
    /* Matching device: fix the counter registers and preserve the separate
     * count and item copies used by the original scan loop. */
    register s32 i __asm__("$6");
    register s32 count __asm__("$2");
    s32 end;
    s128 mask;
    s128 pos;

    if (!arg0) goto none;
    if (!M2C_FIELD(arg0, s8 *, 0x54)) goto none;
    count = M2C_FIELD(arg0, s16 *, 0xC0);
    goto scan;
none:
    return 0;
found:
    pos = vec_add_xyz(M2C_FIELD(item, s128 *, 0x20), M2C_FIELD(item, s128 *, 0xD0));
    return vec_add_xyz(pos, M2C_FIELD(M2C_FIELD(match, void **, 0x170), s128 *, 0x10));
scan:
    __asm__("" : "+r"(count));
    i = 0;
    if (count > 0) {
        mask = pceqb_a0(pceqb_a0(key));
        item = M2C_FIELD(arg0, void **, 0xC4);
        end = count;
        do {
            match = item;
            __asm__("" : "+r"(match));
            if (!M2C_FIELD(item, s8 *, 0x14)) {
                goto none;
            }
            if (vec_equal(key, pand(mask, M2C_FIELD(item, s128 *, 0)))) {
                goto found;
            }
            i++;
            item += 0x220;
        } while (i < end);
    }
    return 0;
}
