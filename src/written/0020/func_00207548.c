#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s128 D_00512B30[];
extern s128 D_00512BB0[];

static inline s32 find_index(s128 key) {
    s32 i;

    for (i = 0; vec_is_nonzero(D_00512B30[i]); i++) {
        if (vec_equal(key, D_00512B30[i])) {
            return i;
        }
    }
    return -1;
}

s128 func_00207548(s128 key) {
    s32 index = find_index(key);

    return index >= 0 ? D_00512BB0[index] : key;
}
