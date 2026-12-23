#include "common.h"
#include "m2c_macros.h"

s128 func_001A41B0(s32);
extern M2C_UNK D_003DF1EC[];
extern s32 D_00534804;

s128 func_001A4220(void) {
    s32 temp_v1;

    temp_v1 = *(s32 *)((void *)D_003DF1EC + (D_00534804 << 6));
    if (temp_v1 != 0) {
        return func_001A41B0(temp_v1);
    }
    return 0;
}
