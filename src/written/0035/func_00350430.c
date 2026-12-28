#include "common.h"

extern s32 D_00535F38;

s32 func_00350430(s32 target, s32 step) {
    if (D_00535F38 < target) {
        D_00535F38 += step;
        if (D_00535F38 > target) {
            D_00535F38 = target;
        }
    } else {
        D_00535F38 -= step;
        if (D_00535F38 < target) {
            D_00535F38 = target;
        }
    }
    return 0;
}
