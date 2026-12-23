#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s128 func_0013E678(s32);
void func_0013EC78(s32);
s32 func_001DA910(s32, s32);
s32 func_00281290(s128, s128);
extern M2C_UNK D_004F30C0[];

s128 func_00164808(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_001DA910(arg0, 0);
    if ((low_word(script_arg(2)) == 8) && (M2C_FIELD(temp_s0, s32 *, 0x734) < 2)) {
        func_0013EC78(temp_s0);
        func_00281290(M2C_FIELD((void *)D_004F30C0, s128 *, 0), func_0013E678(temp_s0));
        M2C_FIELD(temp_s0, s32 *, 0x734) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x734) + 1);
    }
    return 0;
}
