#include "common.h"
#include "m2c_macros.h"

void func_00283878(s32);
void func_00284B48(s32);
void func_00284F00(s32);
void func_00285070(void);
void func_00285FD0(s32);

s128 func_00283648(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 4:
        func_00284B48(temp_a0);
        break;
    case 5:
        func_00283878(temp_a0);
        break;
    case 7:
        func_00284F00(temp_a0);
        break;
    case 6:
        func_00285070();
        break;
    case 11:
        func_00285FD0(temp_a0);
        break;
    }
    return 0;
}
