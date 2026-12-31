#include "common.h"

extern s32 D_0053F5A0[];

s32 sound_is_stereo(void) {
    return D_0053F5A0[0];
}
