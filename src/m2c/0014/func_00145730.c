#include "common.h"

void func_00137110(s32);
s32 func_0017E9A0(s128, s32);
s32 func_001DA910(s32, s32);
extern s128 D_004EE940[];

s128 func_00145730(s32 arg0, s128 unused) {
    func_00137110(*(s32 *)func_001DA910(arg0, 0));
    func_0017E9A0(D_004EE940[0], 0);
    return 0;
}
