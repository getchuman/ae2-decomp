#include "common.h"

s32 func_001B2680(s32, s128);
extern s32 D_00535EF8;

s32 func_00348098(s128 arg0) {
    s32 temp_v0;

    temp_v0 = func_001B2680(D_00535EF8, arg0);
    if ((temp_v0 ^ 0) == 0) {
        return -1;
    } else {
        return (temp_v0 - 1);
    }
}
