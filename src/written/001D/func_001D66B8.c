#include "common.h"
#include "mmi.h"

s32 func_003480D0(s128);

extern const s128 D_00504CF0, D_00504D00, D_00504D10, D_00504D20;

/* Looks up the entry of every name that is selected in the mask. Returns how many there are. */
s32 func_001D66B8(s32 mask, s32 *dest) {
    s128 names[4] = {D_00504CF0, D_00504D00, D_00504D10, D_00504D20};
    s32 i;
    s32 count = 0;

    for (i = 0; i < 4; i++) {
        if ((mask >> i) & 1) {
            *dest++ = func_003480D0(names[i]);
            count++;
        }
    }
    return count;
}
