#include "common.h"

extern s128 D_005CDF30[];

void window_clear(s32 arg0) {
    *(s128 *)arg0 = (s128) D_005CDF30[0];
}
