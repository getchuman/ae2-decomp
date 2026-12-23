#include "common.h"
#include "m2c_macros.h"

void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);

s32 func_002E5320(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 temp_v1;

    temp_v1 = (M2C_FIELD(arg3, s32 *, 0x34));
    switch (temp_v1) {
    case 0:
        func_002EA358(arg1);
        M2C_FIELD(arg3, s32 *, 0x44) = 1;
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        /* fallthrough */
    case 1:
        func_002EA360(arg0, arg1);
        func_002EA3B0(arg1);
        func_002EA278(arg0, arg3);
        break;
    }
    return 0;
}
