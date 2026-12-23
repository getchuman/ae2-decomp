#include "common.h"
#include "m2c_macros.h"

void func_0013E588(s32);
void func_00181558(s32, s32);
void func_001817C0(s32, s32);
void func_00181998(s32, s32);
void func_00181BD8(s32, s32);
void func_00181D40(s32, s32);
void func_00181FF8(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_001812E8(s32 arg0) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_00181558(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 0x730);
    switch (temp_v1) {
    case 0:
        func_001817C0(arg0, temp_v0);
        break;
    case 1:
        func_00181998(arg0, temp_v0);
        break;
    case 2:
        func_00181BD8(arg0, temp_v0);
        break;
    case 3:
        func_00181D40(arg0, temp_v0);
        break;
    case 4:
        func_00181FF8(arg0, temp_v0);
        break;
    }
    M2C_FIELD(temp_v0, s32 *, 0x8D8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x8D8) + 1);
    func_0013E588(temp_v0);
    return 0;
}
