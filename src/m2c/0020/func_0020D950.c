#include "common.h"
#include "m2c_macros.h"

s32 func_00221A48(s128, s128);
void func_002225C0(s32, s32);
void func_00222BC8(s32, s32);
s32 func_003519C8(s32, s128, s128, s128);
s32 func_003519E0(s32, s128, s128);
extern s128 D_005134D0;
extern s128 D_005134E0;
extern s128 D_005134F0;
extern s128 D_00513500;

void func_0020D950(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00221A48(D_005134D0, D_005134E0);
    M2C_FIELD(arg0, s32 *, 0x70) = temp_v0;
    func_00222BC8(temp_v0, 0);
    func_002225C0(M2C_FIELD(arg0, s32 *, 0x70), 1);
    M2C_FIELD(arg0, s32 *, 0xC0) = func_003519C8(1, D_005134F0, M2C_FIELD(arg0, s128 *, 0x90), M2C_FIELD(arg0, s128 *, 0xA0));
    M2C_FIELD(arg0, s32 *, 0xC4) = func_003519E0(3, D_00513500, M2C_FIELD(arg0, s128 *, 0xB0));
}
