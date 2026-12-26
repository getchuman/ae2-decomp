#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad[4];
    s32 value;
    u8 tail[8];
} Entry;

extern Entry D_004DDA08[];

s32 func_0032F1D8(s32 arg0) {
    s32 i;

    for (i = 0; i < 0x1C; i++) {
        if (arg0 == D_004DDA08[i].value) {
            return i;
        }
    }
    return -1;
}
