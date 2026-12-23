#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0019F128(s128);
s32 func_0019F340(void);
s32 func_00201648(s32);
void func_00202C30(s32, s32);
extern M2C_UNK D_00512830[];

void func_00202CD0(s32 arg0) {
    s32 var_s0;

    var_s0 = func_00201648(arg0);
    func_0019F340();
    func_00202C30(var_s0, low_word(func_0019F128(M2C_FIELD((void *)D_00512830, s128 *, 0))));
}
