#include "common.h"

s32 videoDecInputCount(s32);
s32 sceMpegIsRefBuffEmpty(s32);

s32 videoDecIsFlushed(s32 arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (videoDecInputCount(arg0) == 0) {
        var_s1 = sceMpegIsRefBuffEmpty(arg0) != 0;
    }
    return var_s1;
}
