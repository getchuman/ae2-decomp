#include "common.h"

typedef struct { s32 key; s32 value; s32 a; s32 b; } Entry;
extern Entry D_004DDA08[];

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
