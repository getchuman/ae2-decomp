/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"
typedef struct { s32 a; s32 b; s32 c; s32 d; u8 pad[0x330 - 0x10]; } Pad2Slot;
extern s32 D_004E0E50;
extern Pad2Slot D_0060A680[16];

s32 scePad2Init(void) {
    Pad2Slot *p;
    s32 i;
    D_004E0E50 = 1;
    for (i = 0; i < 16; i++) {
        p = &D_0060A680[i];
        p->a = 0;
        p->b = 0;
        p->c = 0;
    }
    return 1;
}
