#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0019F128(s128);
s32 func_0019F340(void);
s32 func_00201548(s32, s128);
extern M2C_UNK D_00512810[];
extern M2C_UNK D_00512820[];

void func_00202C30(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s32 temp_s0;
    s32 var_s1;

    var_s1 = arg1;
    if (var_s1 != 0) {
        do {
            var_s1 -= 1;
            func_0019F340();
            temp_v0 = func_0019F128(M2C_FIELD((void *)D_00512810, s128 *, 0));
            temp_s0 = func_00201548(arg0, vec_with_w(temp_v0, 1.0f));
            M2C_FIELD(temp_s0, s32 *, 0x10) = low_word(func_0019F128(M2C_FIELD((void *)D_00512820, s128 *, 0)));
        } while (var_s1 != 0);
    }
}
