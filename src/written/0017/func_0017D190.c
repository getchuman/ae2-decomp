#include "vu0.h"

s32 func_0017D190(s32 count, s32 *weights) {
    s32 i;
    s32 sum = 0;
    s32 result = 0;
    f32 target;
    for (i = 0; i < count; i++) {
        sum += weights[i];
    }
    target = (f32)sum * random_unit();
    sum = 0;
    for (i = 0; i < count; i++) {
        sum += weights[i];
        if ((s32)target < sum) {
            result = i;
            break;
        }
    }
    return result;
}
