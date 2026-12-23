#include "common.h"
#include "m2c_macros.h"

void func_00313F78(s32);
void func_00313F90(s32);
void func_00314228(s32);
void func_003142E0(s32);

s128 func_00313B20(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 4:
        func_003142E0(temp_a0);
        break;
    case 5:
        func_00313F90(temp_a0);
        break;
    case 7:
        func_00314228(temp_a0);
        break;
    case 6:
        func_00313F78(temp_a0);
        break;
    }
    return 0;
}
