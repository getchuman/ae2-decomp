#include "common.h"

s32 func_00137DE8(s32);
f32 func_00138580(s32);
s32 func_001397C8(s32, s128, f32);
void func_00156708(s32, s32, s32, s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);

void func_00154518(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg1;
    if (func_00138580(temp_s0) >= 0.0f) {
        if (func_00137DE8(temp_s0) == 0) {
            func_00156708(arg1, 0xB, 1, 0);
        }
    } else if (func_00137DE8(temp_s0) == 0) {
        func_00156708(arg1, 0xA, 1, 0);
    }
    if (func_001397C8(temp_s0, func_0017C778(), 4.0f) != 0) {
        func_0017CA68(arg1 + 4, 2);
    }
}
