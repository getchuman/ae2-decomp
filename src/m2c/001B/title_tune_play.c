#include "common.h"

void pcm_play(s128);
extern s128 D_00500FD0[];

void title_tune_play(s32 unused) {
    pcm_play(D_00500FD0[0]);
}
