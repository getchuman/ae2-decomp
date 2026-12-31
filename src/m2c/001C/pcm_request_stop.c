#include "common.h"

extern s32 D_005364D4;

s32 pcm_request_stop(void) {
    D_005364D4 = 1;
    return 1;
}
