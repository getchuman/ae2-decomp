#include "mmi.h"

s32 saru_part_find(s32 base, s128 name) {
    s32 item = base + 0x4F0;
    s128 *p = (s128 *)(base + 0x2F0);
    s32 i;

    for (i = 0; i < 32; i++) {
        if (vec_equal(name, *p)) return item;
        p++;
        item += 0x40;
    }
    return 0;
}
