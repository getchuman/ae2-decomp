#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s128 func_0013D028(s32);
void func_001610D0(s32);
s32 func_001DA910(s32, s32);

s128 func_0015AB08(s32 arg0, s128 unused) {
    s32 temp_a3;

    temp_a3 = func_001DA910(arg0, 0);
    if (low_word(script_arg(2)) == 8) {
        goto block_2;
    }
    goto block_4;
block_2:
    func_001610D0(temp_a3);
    return 0;
block_4:
    return func_0013D028(M2C_FIELD(temp_a3, s32 *, 0));
}
