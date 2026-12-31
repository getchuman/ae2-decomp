#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

extern s128 D_00504A40[];
s32 func_002087A8(s32);

s32 dummy_message14(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        s32 m = low_word(script_arg(1));
        if (vec_equal(D_00504A40[0], script_arg(0))) {
            mat_copy(m, func_002087A8(M2C_FIELD(arg1, s32 *, 0x18)));
            return 1;
        }
    }
    return 0;
}
