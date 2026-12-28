#include "common.h"
#include "globals/D_004DDA08.h"

s32 func_0032F0A8(s32 arg0) {
    s32 i;

    if (arg0 == 0) {
        return D_004DDA08[0].value;
    }
    for (i = 0; i < 0x1C; i++) {
        if (arg0 == D_004DDA08[i].key) {
            return D_004DDA08[i].value;
        }
    }
    return -1;
}
