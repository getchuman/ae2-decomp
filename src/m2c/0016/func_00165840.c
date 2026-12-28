#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_00165BC8(s32, s32);
void func_00165C18(s32, s32);
void func_00165DC0(s32, s32);
void func_00165DC8(s32, s32);
void func_00165E60(s32, s32);
void func_00166058(s32, s32);
void func_001664C8(s32, s32);
void func_00166580(s32, s32);
void func_0017EA30(s128);
s32 func_001DA910(s32, s32);

s128 func_00165840(s32 arg0, s128 unused) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_00165BC8(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_00165C18(arg0, temp_v0);
        break;
    case 1:
        func_00165DC0(arg0, temp_v0);
        break;
    case 2:
        func_00165DC8(arg0, temp_v0);
        break;
    case 3:
        func_00165E60(arg0, temp_v0);
        break;
    case 4:
        func_00166058(arg0, temp_v0);
        break;
    case 5:
        func_001664C8(arg0, temp_v0);
        break;
    case 6:
        func_00166580(arg0, temp_v0);
        break;
    }
    M2C_FIELD(temp_v0, s32 *, 0xC08) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xC08) + 1);
    func_0017EA30(M2C_FIELD(temp_v0, s128 *, 0xB90));
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
