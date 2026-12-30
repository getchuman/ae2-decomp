#include "common.h"
#include "globals/D_004D4220.h"

s32 func_0019BB00(void);
s32 func_002860F8(s32);
void func_00286360(void);
s32 func_0028EC20(s32);
void func_0029BE40(s32, s32);
extern s32 D_003E0664[];
extern s8 D_0053592F;

void func_002C34C0(s32 arg0) {
    s32 temp_s0;

    temp_s0 = (D_003E0664[0] >= 3) ? arg0 : 0;
    temp_s0 &= 1;
    D_0053592F = temp_s0;
    if (func_0019BB00() == 3) {
        D_004D4220.unk37A = temp_s0;
        func_00286360();
        if (D_004D4220.unkB14 == 2) {
            func_0029BE40((s32) (void *)&D_004D4220, func_002860F8(2));
        }
        if (D_004D4220.unk37A == 0) {
            func_0028EC20(3);
        }
    }
}
