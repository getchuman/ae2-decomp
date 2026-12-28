#include "common.h"
#include "int_min_in_place.h"

extern s32 D_003E0660[];
extern s8 D_003E1830[];

void func_0019BBC0(void) {
    s32 n = D_003E0660[1];
    s32 level = n / 2;

    if (n & 1) {
        D_003E0660[1]++;
    } else {
        D_003E1830[0] = int_max_in_place(level, D_003E1830[0]);
    }
}
