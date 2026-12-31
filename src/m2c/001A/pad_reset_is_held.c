#include "common.h"

extern s64 D_003E01C0[];

s32 pad_reset_is_held(void) {
    return (D_003E01C0[0] & 0xF09) == 0xF09;
}
