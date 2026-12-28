#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_001579D0(s32, s32);
void func_00157C28(s32, s32);
void func_00157CB0(s32, s32);
void func_00157E28(s32, s32);
void func_001581C8(s32, s32);
void func_00158458(s32, s32);
void func_00158838(s32, s32);
void func_00158948(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_00157708(s32 arg0, s128 unused) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_001DA910(arg0, 0);
    func_001579D0(arg0, temp_v0);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 4);
    switch (temp_v0_2) {
    case 1:
        func_00157C28(arg0, temp_v0);
        break;
    case 7:
        func_00157CB0(arg0, temp_v0);
        break;
    case 8:
        func_00157E28(arg0, temp_v0);
        break;
    case 9:
        func_001581C8(arg0, temp_v0);
        break;
    case 10:
        func_00158458(arg0, temp_v0);
        break;
    case 11:
        func_00158838(arg0, temp_v0);
        break;
    case 12:
        func_00158948(arg0, temp_v0);
        break;
    }
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
