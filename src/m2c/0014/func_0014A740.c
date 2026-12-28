#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_0014AAE8(s32, s32);
void func_0014ACE8(s32, s32);
void func_0014AD50(s32, s32);
void func_0014AFD0(s32, s32);
void func_0014B020(s32, s32);
void func_0014B518(s32, s32);
void func_0014B5B8(s32, s32);
void func_0014B8D8(s32, s32);
void func_0014BBD8(s32, s32);
void func_0014BFD8(s32, s32);
void func_0014C0D0(s32, s32);
void func_0014C200(s32, s32);
void func_0014C550(s32, s32);
void func_0014C638(s32, s32);
void func_0014C8D8(s32, s32);
void func_0014F2F0(s32);
s32 func_001DA910(s32, s32);

s128 func_0014A740(s32 arg0, s128 unused) {
    s32 temp_s2;
    u32 temp_v1;
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    temp_s2 = M2C_FIELD(temp_v0, s32 *, 0);
    func_0014AAE8(arg0, (s32) temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_0014ACE8(arg0, (s32) temp_v0);
        break;
    case 1:
        func_0014AD50(arg0, (s32) temp_v0);
        break;
    case 2:
        func_0014AFD0(arg0, (s32) temp_v0);
        break;
    case 3:
        func_0014B020(arg0, (s32) temp_v0);
        break;
    case 4:
        func_0014B518(arg0, (s32) temp_v0);
        break;
    case 5:
        func_0014B5B8(arg0, (s32) temp_v0);
        break;
    case 6:
        func_0014B8D8(arg0, (s32) temp_v0);
        break;
    case 7:
        func_0014BBD8(arg0, (s32) temp_v0);
        break;
    case 8:
        func_0014BFD8(arg0, (s32) temp_v0);
        break;
    case 9:
        func_0014C0D0(arg0, (s32) temp_v0);
        break;
    case 11:
        func_0014C200(arg0, (s32) temp_v0);
        break;
    case 12:
        func_0014C550(arg0, (s32) temp_v0);
        break;
    case 13:
        func_0014C638(arg0, (s32) temp_v0);
        break;
    case 14:
        func_0014C8D8(arg0, (s32) temp_v0);
        break;
    }
    func_00137078(temp_s2);
    func_0014F2F0((s32) temp_v0);
    return 0;
}
