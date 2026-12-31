#include "common.h"

s32 sceMpegAddStrCallback(s32, s32, s32, s32, s32);

s32 videoDecSetStream(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    sceMpegAddStrCallback(arg0, arg1, arg2, arg3, arg4);
    return 1;
}
