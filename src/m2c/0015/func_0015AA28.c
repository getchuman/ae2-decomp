#include "common.h"
#include "m2c_macros.h"

void func_00137110(s32);
s32 func_0017E9A0(s128, s32);
s32 func_0017E9F8(s128);
s32 func_001DA910(s32, s32);
extern s128 D_004F22B0[];
extern s128 D_004F22C0[];
extern s128 D_004F22D0[];
extern s128 D_004F22E0[];
extern s128 D_004F22F0[];

s128 func_0015AA28(s32 arg0, s128 unused) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    if (M2C_FIELD(temp_v0, s32 *, 0x740) == 0) {
        M2C_FIELD(temp_v0, s32 *, 0x740) = func_0017E9F8(D_004F22B0[0]);
    }
    if (M2C_FIELD(temp_v0, s32 *, 0x744) == 0) {
        M2C_FIELD(temp_v0, s32 *, 0x744) = func_0017E9F8(D_004F22C0[0]);
    }
    func_0017E9A0(D_004F22D0[0], 1);
    func_0017E9A0(D_004F22E0[0], 2);
    func_0017E9A0(D_004F22F0[0], 3);
    func_00137110(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
