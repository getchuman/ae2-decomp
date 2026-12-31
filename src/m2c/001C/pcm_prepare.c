#include "common.h"

s32 pcm_open(s32);
extern s32 D_00534F34;

void pcm_prepare(s32 arg0) {
    D_00534F34 = 0;
    pcm_open(arg0);
}
