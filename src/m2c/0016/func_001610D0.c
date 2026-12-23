#include "common.h"
#include "m2c_macros.h"

s128 func_001383B8(s32);
void func_0013D5E8(s32);
s32 func_00281290(s128, s128);
extern s128 D_004F2CC0[];

void func_001610D0(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg0, s32 *, 0x790) != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x820) - 1;
        M2C_FIELD(arg0, s32 *, 0x820) = temp_v0;
        if (temp_v0 <= 0) {
            func_0013D5E8(temp_s1);
            func_00281290(D_004F2CC0[0], func_001383B8(temp_s1));
            M2C_FIELD(arg0, s32 *, 0x790) = 0;
        }
    }
}
