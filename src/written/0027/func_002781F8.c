#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_005D6AA0[];

s32 func_002781F8(s128 key, s32 offset) {
    s8 *table;
    s128 value;
    /* Matching device: retain both count checks and the saved count across
     * the inner scan, as in the original loop. */
    s32 length;
    s32 index;
    s32 i;
    void *group;
    void *entry;
    s32 count;

    table = (void *)D_005D6AA0;
    i = 0;
next_group:
    group = M2C_FIELD(table, void **, 0);
    if (group == NULL) {
        goto advance_group;
    }
    length = M2C_FIELD(group, s32 *, 0x14);
    count = length;
    if (length <= 0) {
        goto advance_group;
    }
    __asm__("" : "+r"(length));
    index = 0;
    if (length <= 0) {
        goto advance_group;
    }
    entry = group + 0x20;
next_entry:
    value = M2C_FIELD(entry, s128 *, 0);
    entry += 0x20;
    if (vec_equal(value, key) != 0) {
        goto found;
    }
    index += 1;
    goto advance_entry;
found:
    return (s32) (group + (((length + index + offset) % length) * 0x20) + 0x20);
advance_entry:

    length = count;
    if (index < length) {
        goto next_entry;
    }
advance_group:
    i += 1;
    table += 4;
    if (i < 8) {
        goto next_group;
    }
    return 0;
}
