#include "common.h"
#include "m2c_macros.h"

void func_0013E588(s32);
void func_00151C30(s32, s32);
void func_00151D00(s32, s32);
void func_00151EC8(s32, s32);
void func_00152030(s32, s32);
void func_001522D0(s32, s32);
void func_00152708(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_00151AA0(s32 arg0) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_00151C30(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 0x730);
    switch (temp_v1) {
    case 0:
        func_00151D00(arg0, temp_v0);
        break;
    case 1:
        func_00151EC8(arg0, temp_v0);
        break;
    case 2:
        func_00152030(arg0, temp_v0);
        break;
    case 3:
        func_001522D0(arg0, temp_v0);
        break;
    case 4:
        func_00152708(arg0, temp_v0);
        break;
    }
    func_0013E588(temp_v0);
    return 0;
}
