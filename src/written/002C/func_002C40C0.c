#include "common.h"
#include "m2c_macros.h"

void func_0019B9B0(s32);
void func_0019BB68(s32);
s32 func_0019D840(s128);
s32 func_0019E3D8(void);
void func_0019E408(s32);
s32 func_0019E430(s32);
void func_001BD010(void);
void func_001BD0C8(void);

extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_0051FB80[];

void func_002C40C0(s32 arg0) {
    s32 stage = M2C_MEMBER((void *)D_003B20A0, s32 *, 0x7C);

    if ((u32)(stage - 0x62) < 12U) {
        if (arg0 == 1) {
            func_0019E408(func_0019E430(stage));
        }
        if (func_0019E3D8() == 0) {
            func_0019BB68(0x71);
            func_0019B9B0(3);
            return;
        }
        func_0019B9B0(2);
        return;
    }
    if (M2C_MEMBER((void *)D_003B20A0, s8 *, 0xCC) != 0) {
        func_001BD010();
        func_001BD0C8();
    }
    if (M2C_MEMBER((void *)D_003B20A0, s32 *, 0x7C) == 0x61 &&
        M2C_MEMBER((void *)D_003B20A0, s8 *, 0xCC) == 0) {
        func_0019D840(M2C_FIELD((void *)D_0051FB80, s128 *, 0));
        return;
    }
    func_0019BB68(0x71);
    func_0019B9B0(6);
}
