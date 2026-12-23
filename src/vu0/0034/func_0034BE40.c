#include "common.h"
#include "mmi.h"

s32 func_001B2680(s32, s128);
extern s32 D_00535F28;

s32 func_0034BE40(s128 arg0) {
    s32 index;

    if (vec_equal(arg0, 0)) {
        return -1;
    }
    index = func_001B2680(D_00535F28, arg0);

    if (index != 0) {
        return index - 1;
    }
    return index;
}
