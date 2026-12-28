#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_001458D0(s32, s32);
void func_00145A68(s32, s32);
void func_00145DD8(s32, s32);
void func_00145DF8(s32, s32);
void func_00146480(s32, s32);
void func_00146488(s32, s32);
void func_00146500(s32, s32);
void func_00146860(s32, s32);
void func_00146BC8(s32, s32);
void func_00146CD0(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_001455F0(s32 arg0, s128 unused) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_001458D0(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_00145A68(arg0, temp_v0);
        break;
    case 1:
        func_00145DD8(arg0, temp_v0);
        break;
    case 2:
        func_00145DF8(arg0, temp_v0);
        break;
    case 3:
        func_00146480(arg0, temp_v0);
        break;
    case 4:
        func_00146488(arg0, temp_v0);
        break;
    case 5:
        func_00146500(arg0, temp_v0);
        break;
    case 6:
        func_00146860(arg0, temp_v0);
        break;
    case 7:
        func_00146BC8(arg0, temp_v0);
        break;
    case 8:
        func_00146CD0(arg0, temp_v0);
        break;
    }
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
