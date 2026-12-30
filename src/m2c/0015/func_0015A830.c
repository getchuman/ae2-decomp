#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_0015AC90(s32, s32);
void func_0015AEA0(s32, s32);
void func_0015B178(s32, s32);
void func_0015B330(s32, s32);
void func_0015B470(s32, s32);
void func_0015B5B0(s32, s32);
void func_0015B8D8(s32, s32);
void func_0015BAD0(s32, s32);
void func_0015BF90(s32, s32);
void func_0015C1A0(s32, s32);
void func_0015C258(s32, s32);
void func_0015C5C0(s32, s32);
void func_0015C978(s32, s32);
void func_0015CA98(s32, s32);
void func_0015CBA0(s32, s32);
void func_0015CDB0(s32, s32);
void func_0015CE58(s32, s32);
void func_00160FA0(s32);
void func_00161148(s32);
s32 func_001DA910(s32, s32);

s128 func_0015A830(s32 arg0, s128 unused) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_0015AC90(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_0015AEA0(arg0, temp_v0);
        break;
    case 1:
        func_0015B178(arg0, temp_v0);
        break;
    case 2:
        func_0015B330(arg0, temp_v0);
        break;
    case 3:
        func_0015B470(arg0, temp_v0);
        break;
    case 4:
        func_0015B5B0(arg0, temp_v0);
        break;
    case 5:
        func_0015B8D8(arg0, temp_v0);
        break;
    case 6:
        func_0015BAD0(arg0, temp_v0);
        break;
    case 7:
        func_0015BF90(arg0, temp_v0);
        break;
    case 8:
        func_0015C1A0(arg0, temp_v0);
        break;
    case 9:
        func_0015C258(arg0, temp_v0);
        break;
    case 10:
        func_0015C5C0(arg0, temp_v0);
        break;
    case 11:
        func_0015C978(arg0, temp_v0);
        break;
    case 12:
        func_0015CA98(arg0, temp_v0);
        break;
    case 13:
        func_0015CBA0(arg0, temp_v0);
        break;
    case 14:
        func_0015CDB0(arg0, temp_v0);
        break;
    case 15:
        func_0015CE58(arg0, temp_v0);
        break;
    }
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    func_00160FA0(temp_v0);
    func_00161148(temp_v0);
    return 0;
}
