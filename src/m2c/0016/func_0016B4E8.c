#include "common.h"
#include "m2c_macros.h"

void func_00137078(s32);
void func_0013E588(s32);
void func_0016B8B0(s32, s32);
void func_0016BA30(s32, s32);
void func_0016BD00(s32, s32);
void func_0016C090(s32, s32);
void func_0016C150(s32, s32);
void func_0016CCD8(s32, s32);
void func_0016D478(s32, s32);
void func_0016D588(s32, s32);
void func_0016D590(s32, s32);
void func_00173A28(s32);
s32 func_001DA910(s32, s32);

s128 func_0016B4E8(s32 arg0, s128 unused) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = func_001DA910(arg0, 0);
    func_0016B8B0(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        func_0016BA30(arg0, temp_v0);
        break;
    case 1:
        func_0016BD00(arg0, temp_v0);
        break;
    case 2:
        func_0016C090(arg0, temp_v0);
        break;
    case 3:
        func_0016C150(arg0, temp_v0);
        break;
    case 4:
        func_0016CCD8(arg0, temp_v0);
        break;
    case 5:
        func_0016D478(arg0, temp_v0);
        break;
    case 6:
        func_0016D588(arg0, temp_v0);
        break;
    case 7:
        func_0016D590(arg0, temp_v0);
        break;
    }
    M2C_FIELD(temp_v0, s32 *, 0x1470) = 0;
    func_00137078(M2C_FIELD(temp_v0, s32 *, 0));
    if (M2C_FIELD(temp_v0, s32 *, 0x5C0) == 1) {
        func_0013E588(temp_v0 + 0xD40);
        func_0013E588(temp_v0 + 0x610);
    }
    func_00173A28(temp_v0);
    return 0;
}
