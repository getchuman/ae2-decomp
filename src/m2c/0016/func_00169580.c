#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
s128 func_001DA888(s32);
void func_001DAC60(s32);
s32 func_001DAD70(s32, s32, s128, s32, s32);
s32 func_00281290(s128, s128);
extern M2C_UNK D_004F4020[];
extern M2C_UNK D_004F4030[];

void func_00169580(s32 arg0) {
    u8 sp[0x60];
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    void *var_s2;
    temp_v0 = func_001DAD70((s32) sp, 0x18, M2C_FIELD((void *)D_004F4020, s128 *, 0), 0, 0);
    if (temp_v0 > 0) {
        var_s1 = temp_v0;
        var_s2 = sp;
        do {
        var_s0 = M2C_FIELD(var_s2, s32 *, 0);
            var_s2 += 4;
            var_s1 -= 1;
            func_001DAC60(var_s0);
            func_00281290(M2C_FIELD((void *)D_004F4030, s128 *, 0), func_001DA888(var_s0));
        } while (var_s1 != 0);
    }
    func_001B79C0(0x1D0);
}
