#include "common.h"
#include "m2c_macros.h"

void func_001B2608(s32, s128, s32);
s32 func_001B2680(s32, s128);
void func_001B2708(s32, s128);
extern void *D_005363BC;

s32 func_001A2B50(s128 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_001B2680(M2C_FIELD(D_005363BC, s32 *, 4), arg0);
    if (temp_v0 != 0) {
        if (arg1 == 0) {
            func_001B2708(M2C_FIELD(D_005363BC, s32 *, 4), arg0);
        }
    } else if (arg1 != 0) {
        func_001B2608(M2C_FIELD(D_005363BC, s32 *, 4), arg0, 1);
    }
    return temp_v0;
}
