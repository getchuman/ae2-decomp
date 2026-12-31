#include "common.h"

void snd_set_mono(s32);
extern s32 D_0053F5A0[];

void sound_set_stereo(s32 arg0) {
    D_0053F5A0[0] = arg0;
    snd_set_mono(arg0 == 0);
}
