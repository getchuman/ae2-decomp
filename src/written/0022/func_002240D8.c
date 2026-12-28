#include "common.h"
#include "mmi.h"

extern s32 D_00535348;
extern u8 *D_0053534C;
extern u8 D_00556500[];

void *func_002240D8(s32 count) {
    u8 *slot;
    s32 used;
    s128 header;

    slot = D_0053534C;
    header = vec_words(0x10, 0, 0, 0);
    used = D_00535348 + count;
    *(s128 *)slot = header;
    D_0053534C = slot + count * 0x120;
    D_00535348 = used;
    if (used >= 0x50B) return D_00556500;
    return slot;
}
