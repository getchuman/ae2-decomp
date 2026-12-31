#include "common.h"

/* matching device: size hint from the gap to the next data label. */
TABLE_IN_THIS_FILE(D_004DEAB0, 0x10);
extern u8 D_004DEAB0[];

s32 texture_palette_size(s32 index) {
    return D_004DEAB0[index];
}
