#include "common.h"

s32 func_001A2458(void);

extern s32 D_00534780;

s32 func_001A23F0(s32 mode) {
    s32 status;

    if (mode == 1) {
        return D_00534780;
    }
    do {
        status = func_001A2458();
    } while (status != 0);
    return status;
}
