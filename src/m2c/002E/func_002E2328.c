#include "common.h"
#include "m2c_macros.h"

void func_002E8A88(s32, s32, s32);
void func_002E98E0(s32, s32, s32, s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);

s32 func_002E2328(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg3, s32 *, 0x34);
    switch (temp_v1) {
    case 0:
        func_002EA358(arg1);
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        /* fallthrough */
    case 1:
        func_002EA360(arg0, arg1);
        func_002EA3B0(arg1);
        func_002E8A88(1, arg0, arg1);
        func_002E98E0(1, arg0, arg1, arg2, (s32) arg3);
        break;
    }
    return 0;
}
