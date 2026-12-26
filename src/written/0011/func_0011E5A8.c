#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s128 D_004E6F30[];
extern s128 D_004E6F40[];
extern s128 D_004E6F50[];
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FE678(s32);
s32 func_001E1440(s32);
s128 func_001DA710(s32);
void func_00100210(s32, s128, s32, s32);
s128 func_00207D60(s32);
s32 func_00281290(s128, s128);

s32 func_0011E5A8(s32 arg0) {
    s32 sp[4];
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 obj = func_001FE678(owner);
    M2C_FIELD(work, s128 *, 0) = func_001DA710(func_001E1440((s32) sp));
    func_00100210(arg0, D_004E6F30[0], 0, 0);
    func_00281290(D_004E6F40[0], func_00207D60(obj));
    func_00281290(D_004E6F50[0], M2C_FIELD(work, s128 *, 0));
    M2C_FIELD(work, s32 *, 0x10) = 0;
    return 0;
}
