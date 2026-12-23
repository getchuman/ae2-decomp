#include "common.h"
#include "m2c_macros.h"

void func_002E98E0(s32, s32, u32, void *, s32);

s32 func_002E5B70(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 value2;
    s32 value1;
    s32 value5;
    s32 value4;
    s32 temp_v1;

    value2 = M2C_FIELD(arg3, s32 *, 0x34);
    value1 = value2;
    value5 = value1;
    value4 = value5;
    temp_v1 = value4;
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg3, s32 *, 0x44) = 1;
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        break;
    case 1:
        func_002E98E0(-2, arg0, arg1, arg2, arg3);
        break;
    }
    return 0;
}
