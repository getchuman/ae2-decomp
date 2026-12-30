#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_0013FFE8(s32, s32);
void func_00140250(s32, s32);
void func_00140568(s32, s32);
void func_00140588(s32, s32);
void func_00140900(s32, s32);
void func_00140A08(s32, s32);
void func_00140C20(s32, s32);
void func_00140FD0(s32, s32);
void func_00140FE8(s32, s32);
void func_00141240(s32, s32);
void func_00141548(s32, s32);
void func_00141838(s32, s32);
void func_00141930(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_0013FCD8(s32 arg0, s128 unused) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_0013FFE8(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_00140250(arg0, temp_v0);
        break;
    case 1:
        func_00140568(arg0, temp_v0);
        break;
    case 2:
        func_00140588(arg0, temp_v0);
        break;
    case 3:
        func_00140900(arg0, temp_v0);
        break;
    case 4:
        func_00140A08(arg0, temp_v0);
        break;
    case 5:
        func_00140C20(arg0, temp_v0);
        break;
    case 6:
        func_00140FD0(arg0, temp_v0);
        break;
    case 7:
        func_00140FE8(arg0, temp_v0);
        break;
    case 8:
        func_00141240(arg0, temp_v0);
        break;
    case 10:
        func_00141548(arg0, temp_v0);
        break;
    case 11:
        func_00141838(arg0, temp_v0);
        break;
    case 9:
        func_00141930(arg0, temp_v0);
        break;
    }
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
