#include "common.h"
#include "mmi.h"

typedef struct { s128 a, b, c; } Rec3;
extern Rec3 D_003AF9D0[];

s32 func_0019E840(s128 arg0) {
    s32 i;

    for (i = 0; i < 0x2F; i++) {
        if (vec_equal(arg0, D_003AF9D0[i].b)) {
            return i;
        }
        if (vec_equal(arg0, D_003AF9D0[i].a)) {
            return i;
        }
    }
    return -1;
}
