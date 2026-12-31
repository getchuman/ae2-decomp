#include "common.h"
#include "float_minmax.h"

void channel_set_volume(s32, s32, s32);
extern s32 D_0053F5B0[];

void channels_set_volume(s32 level) {
    s32 i;

    level = int_clamp(level, 0, 0x7F);
    D_0053F5B0[0] = level;
    for (i = 0; i < 2; i++) {
        channel_set_volume(i, level, 0);
    }
}
