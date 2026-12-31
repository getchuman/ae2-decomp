#include "common.h"

extern s32 D_00534598;

s32 demo_chr_get(s32 arg0) {
    return D_00534598 + (arg0 * 0x220);
}
