#include "common.h"

typedef struct {
    u8 pad[52];
    s32 id;
    u8 tail[8];
} Item;
extern Item D_003B02A0[];

s32 func_0019E790(s32 id) {
    s32 i;
    for (i = 0; i < 120; i++) {
        if (D_003B02A0[i].id == id) {
            return i;
        }
    }
    return 0;
}
