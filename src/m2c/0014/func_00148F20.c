#include "common.h"

f32 func_00138580(s32);
void func_00139768(s32);
s32 func_001397C8(s32, s128, f32);
s128 func_0017C778(void);

s32 func_00148F20(s32 arg0) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    if (fabsf(func_00138580(temp_s0)) > 10.0f) {
        return func_001397C8(temp_s0, func_0017C778(), 8.0f);
    }
    func_00139768(temp_s0);
    return 1;
}
