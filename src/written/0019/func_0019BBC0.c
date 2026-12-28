#include "mmi.h"

extern s32 D_003E0660[];
extern s8 D_003E1830[];

void func_0019BBC0(void) {
    s32 n = D_003E0660[1];
    s32 level = n / 2;
    if (n & 1) {
        D_003E0660[1]++;
    } else {
        /* Preserve the signed record value in v0. */
        register s32 best __asm__("$2") = D_003E1830[0];
        /* Keep the packed maximum in a1. */
        register s128 result __asm__("$5") = pmaxw(level, best);
        level = low_word(result);
        D_003E1830[0] = level;
    }
}
