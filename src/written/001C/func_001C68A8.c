#include "common.h"
#include "mmi.h"

extern s128 D_00501FE0, D_003EC420[];
extern void *D_003B215C[];
extern s32 D_00534F1C;
s128 func_001B6A28(void *, s128);

void func_001C68A8(void) {
    s128 key = func_001B6A28(D_003B215C[0], D_00501FE0);
    s32 index;
    s32 i;

    if (vec_is_zero(key)) {
        index = 1;
    } else {
        index = -1;
        for (i = 0; i < 15; i++) {
            if (vec_equal(D_003EC420[i], key)) {
                index = i;
                break;
            }
        }
        if (index < 0) {
            index = 1;
        }
    }
    D_00534F1C = index;
}
