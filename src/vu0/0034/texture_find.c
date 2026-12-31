#include "common.h"
#include "mmi.h"

s32 table_find(s32, s128);
extern s32 D_00535F28;

s32 texture_find(s128 arg0) {
    s32 index;

    if (vec_equal(arg0, 0)) {
        return -1;
    }
    index = table_find(D_00535F28, arg0);

    if (index != 0) {
        return index - 1;
    }
    return index;
}
