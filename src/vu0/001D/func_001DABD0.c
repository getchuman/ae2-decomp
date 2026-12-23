#include "common.h"
#include "mmi.h"

s128 func_001DAAA0(s128, s128, s128, s32, s128);
extern s32 D_00536548;

s32 func_001DABD0(s128 arg0, s128 arg1, s128 arg2, s128 arg3) {
    if (D_00536548 != 0) {
        return low_word(func_001DAAA0(arg0, arg2, arg3, 0, arg1));
    }
    return 0;
}
