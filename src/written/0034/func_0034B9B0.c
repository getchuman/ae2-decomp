#include "common.h"

extern s32 D_005FE7F0[];
extern s16 D_005FE7C0[];

/* Retail writes the matching key back to the same slot.
 * Matching device: keep the index live across the separate first probe. */
void func_0034B9B0(s32 key) {
    int groups = D_005FE7F0[0];
    int count = groups * 8;
    int i;
    i = 0;
    if (count <= 0) return;
    __asm__("" : "+r"(i));
    if (D_005FE7C0[0] == key) {
        D_005FE7C0[0] = key;
        return;
    }
loop:
    i++;
    if (i < count) {
        s16 *table = D_005FE7C0;
        int offset = i << 1;
        s16 *p = (s16 *)(offset + (s32)table);
        if (*p != key) goto loop;
        *p = key;
    }
}
