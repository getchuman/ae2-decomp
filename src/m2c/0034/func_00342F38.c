#include "common.h"

s32 func_001B2680(s32, s128);
extern s32 D_00535EEC;

s32 func_00342F38(s128 arg0) {
    s32 index = func_001B2680(D_00535EEC, arg0);

    if (index != 0) {
        return index - 1;
    }
    return index;
}
