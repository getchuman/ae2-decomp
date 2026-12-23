#include "common.h"

s32 func_001A2458();
extern s32 D_00534780;

s32 func_001A23F0(s32 arg0) {
    s32 temp_v0;

    if (arg0 == 1) {
        return D_00534780;
    }
    do {
        temp_v0 = func_001A2458();
    } while (temp_v0 != 0);
    return temp_v0;
}
