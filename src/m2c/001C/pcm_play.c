#include "common.h"

void pcm_open(s32);
extern s32 D_00534F34;

void pcm_play(s32 arg0) {
    D_00534F34 = 1;
    pcm_open(arg0);
}
