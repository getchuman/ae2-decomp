#include "common.h"

extern s32 D_005364DC;
extern s32 D_005364E0;

void depth_blur_set(s32 arg0, s32 arg1) {
    D_005364DC = arg0;
    D_005364E0 = arg1;
}
