#include "common.h"

extern s32 D_005363B0;

s32 func_001A0540(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_005363B0;
    D_005363B0 = temp_v0 + arg0;
    return temp_v0;
}
