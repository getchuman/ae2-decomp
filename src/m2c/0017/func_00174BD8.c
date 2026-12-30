#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_0013E588(s32);
void func_00174F30(s32, s32);
void func_00175050(s32, s32);
void func_00175148(s32, s32);
void func_00175230(s32, s32);
void func_00175930(s32, s32);
void func_00175AC8(s32, s32);
void func_00175D10(s32, s32);
void func_00175DD8(s32, s32);
void func_001764D0(s32, s32);
void func_00176740(s32, s32);
void func_00176860(s32, s32);
void func_00178CA8(s32);
s32 func_001DA910(s32, s32);

s128 func_00174BD8(s32 arg0, s128 unused) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_00174F30(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_00175050(arg0, temp_v0);
        break;
    case 1:
        func_00175148(arg0, temp_v0);
        break;
    case 2:
        func_00175230(arg0, temp_v0);
        break;
    case 3:
        func_00175930(arg0, temp_v0);
        break;
    case 4:
        func_00175AC8(arg0, temp_v0);
        break;
    case 5:
        func_00175D10(arg0, temp_v0);
        break;
    case 6:
        func_00175DD8(arg0, temp_v0);
        break;
    case 7:
        func_001764D0(arg0, temp_v0);
        break;
    case 8:
        func_00176740(arg0, temp_v0);
        break;
    case 9:
        func_00176860(arg0, temp_v0);
        break;
    }
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    func_0013E588(temp_v0 + 0x5E0);
    func_00178CA8(temp_v0);
    return 0;
}
