#include "common.h"
#include "m2c_macros.h"

void func_002595B8(s32);
s32 func_002596E8(s32);
void func_00259760(s32, s32);
void func_0025CF18(void);

void func_00259870(s32 arg0) {
    s32 temp_s0;
    u32 temp_v0;

    temp_s0 = arg0 + 0x3C;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
    func_002595B8(temp_s0);
    temp_v0 = func_002596E8(temp_s0);
    switch (temp_v0) {
    case 3:
        func_00259760(arg0, 6);
        return;
    case 0:
        func_00259760(arg0, 1);
        return;
    case 1:
        func_00259760(arg0, 2);
        return;
    case 2:
        func_00259760(arg0, 3);
        return;
    case 4:
        func_00259760(arg0, 4);
        return;
    case 5:
        func_00259760(arg0, 5);
        return;
    case 6:
        func_0025CF18();
        return;
    }
}
