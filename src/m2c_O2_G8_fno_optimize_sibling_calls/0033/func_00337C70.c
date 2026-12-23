#include "common.h"

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
void func_001DA8D0(s32, s32);
s32 func_0033B780(s32);

void func_00337C70(s128 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_0033B780(func_001DA650(arg0));
    if (temp_v0 != 0) {
        temp_v0_2 = func_001DA8C8(temp_v0);
        if (arg1 == 0) {
            func_001DA8D0(temp_v0, temp_v0_2 & 0xFDFFFFFF);
            return;
        }
        func_001DA8D0(temp_v0, temp_v0_2 | 0x02000000);
    }
}
