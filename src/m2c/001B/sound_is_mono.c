#include "common.h"

extern s8 D_003E06A3[];

s32 sound_is_mono(void) {
    return D_003E06A3[0] == 0;
}
