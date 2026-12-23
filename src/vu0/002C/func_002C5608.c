#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_002A2A88(s32, s32);
s32 func_002C3208(void);
extern M2C_UNK D_004D5A80[];

void func_002C5608(s32 arg0) {
    M2C_UNK (*temp_v0)(s32);
    s32 temp_s0;

    temp_s0 = low_word(script_arg(1));
    if (temp_s0 == func_002C3208()) {
        if (func_002A2A88(1, arg0) == 1) {
            temp_v0 = *(s32 *)((void *)D_004D5A80 + (M2C_FIELD(arg0, s32 *, 0x50) << 7));
            if (temp_v0 != NULL) {
                temp_v0(arg0);
            }
        }
        M2C_FIELD(arg0, s8 *, 0x561) = 2;
    }
}
