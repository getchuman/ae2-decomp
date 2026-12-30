#include "common.h"
#include "m2c_macros.h"

void func_00137110(s32);
void func_001708E8(s32);
s32 func_0017E9A0(s128, s32);
s32 func_001DA910(s32, s32);
extern s128 D_004F4870[];
extern s128 D_004F4880[];

s128 func_0016B640(s32 arg0, s128 unused) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    func_00137110(M2C_FIELD(temp_v0, s32 *, 0));
    func_0017E9A0(D_004F4870[0], 0xA);
    func_0017E9A0(D_004F4880[0], 0xB);
    if (M2C_FIELD(temp_v0, s32 *, 0x16FC) == 0) {
        func_001708E8((s32) temp_v0);
    }
    return 0;
}
