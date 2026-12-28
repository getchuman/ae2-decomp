#include "common.h"

void func_00137110(s32);
s32 func_0017E9A0(s128, s32);
s32 func_001DA910(s32, s32);
extern s128 D_004EF3D0[];
extern s128 D_004EF3E0[];
extern s128 D_004EF3F0[];

s128 func_0014A908(s32 arg0, s128 unused) {
    func_00137110(*(s32 *)func_001DA910(arg0, 0));
    func_0017E9A0(D_004EF3D0[0], 0xA);
    func_0017E9A0(D_004EF3E0[0], 0xA);
    func_0017E9A0(D_004EF3F0[0], 0xB);
    return 0;
}
