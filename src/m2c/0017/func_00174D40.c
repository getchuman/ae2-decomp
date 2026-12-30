#include "common.h"

void func_00137110(s32);
void func_0013E628(s32);
s32 func_001DA910(s32, s32);

s128 func_00174D40(s32 arg0, s128 unused) {
    s32 *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    func_00137110(*temp_v0);
    func_0013E628((s32) ((s8 *)temp_v0 + 0x5E0));
    return 0;
}
