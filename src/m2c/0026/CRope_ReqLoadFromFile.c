#include "common.h"
#include "m2c_macros.h"

s32 func_00192D80();
s32 func_00192DE8(s128, s128);
M2C_UNK func_00249F10();
s32 func_00249FA0();
M2C_UNK func_00392E14();
extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C4A0[];
extern s128 D_0051C4C0[];
extern s128 D_0051C4D0[];
extern s128 D_0051C4E0[];
extern s128 D_0051C4F0[];

void CRope_ReqLoadFromFile(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;

    temp_s0 = arg0 + 0xA0;
    func_00249F10(temp_s0);
    temp_s1 = func_00249FA0(temp_s0, D_0051B9F0, 0x2B91, D_0051C4A0);
    temp_s0_2 = func_00192D80(D_0051C4C0[0], D_0051C4D0[0]);
    func_00392E14(temp_s1, temp_s0_2, func_00192DE8(D_0051C4E0[0], D_0051C4F0[0]));
}
