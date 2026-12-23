#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_001626C0(s32, s32);
void func_00162878(s32, s32);
void func_00162898(s32, s32);
void func_00162A08(s32, s32);
void func_00162B28(s32, s32);
void func_00162D60(s32, s32);
void func_00163408(s32, s32);
void func_00163470(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_001622D8(s32 arg0) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_001626C0(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_00162878(arg0, temp_v0);
        break;
    case 1:
        func_00162898(arg0, temp_v0);
        break;
    case 2:
        func_00162A08(arg0, temp_v0);
        break;
    case 4:
        func_00162B28(arg0, temp_v0);
        break;
    case 5:
        func_00162D60(arg0, temp_v0);
        break;
    case 6:
        func_00163408(arg0, temp_v0);
        break;
    case 7:
        func_00163470(arg0, temp_v0);
        break;
    }
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    M2C_FIELD(temp_v0, s32 *, 0x1A0) = 0;
    return 0;
}
