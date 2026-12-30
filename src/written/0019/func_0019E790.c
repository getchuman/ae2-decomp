#include "common.h"
#include "globals/D_003B02A0.h"

s32 func_0019E790(s32 id) {
    s32 i;
    for (i = 0; i < 120; i++) {
        if (D_003B02A0[i].type == id) {
            return i;
        }
    }
    return 0;
}
