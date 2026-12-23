#include "common.h"
#include "m2c_macros.h"

void func_00259870(s32);
void func_002599B8(s32);
void func_00259A40(s32);
void func_00259BC0(s32);
void func_00259F58(s32);
void func_0025B0A0(s32);
void func_0025B3B0(s32);
void func_0025BDB0(s32);

void func_0025CC60(s32 arg0) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_00259870(arg0);
        break;
    case 6:
        func_002599B8(arg0);
        break;
    case 1:
        func_0025BDB0(arg0);
        break;
    case 2:
        func_0025B3B0(arg0);
        break;
    case 3:
        func_00259F58(arg0);
        break;
    case 4:
        func_00259A40(arg0);
        break;
    case 5:
        func_00259BC0(arg0);
        break;
    }
    func_0025B0A0(arg0);
}
