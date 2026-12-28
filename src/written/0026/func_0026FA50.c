#include "common.h"

typedef struct { u8 pad[0x50]; s32 active; u8 rest[0x21C]; } Slot;
extern Slot D_004CBAF0[];
extern s32 D_004D08F0[];

s32 func_0026FA50(s32 current) {
    s32 next = current;
    s32 i;

    if (D_004D08F0[0] <= 0) return current;
    for (i = 0; i < 32; i++) {
        if (++next >= 32) next = 0;
        if (D_004CBAF0[next].active == 1) return next;
    }
    return current;
}
