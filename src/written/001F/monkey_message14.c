#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "float_minmax.h"
#include "vu0.h"
s32 monkey_marks(s32) __attribute__((pure));
s32 func_002087A8(s32);

extern M2C_UNK D_005125A0[];

s32 monkey_message14(s32 arg0, s32 arg1) {
    s32 dest = low_word(script_arg(1));
    s32 same = vec_equal(M2C_FIELD(D_005125A0, s128 *, 0), script_arg(0));

    if (same != 0) {
        mat_copy((void *)dest, (void *)func_002087A8(M2C_FIELD(monkey_marks(M2C_FIELD(arg1, s32 *, 0)), s32 *, 0)));
        return 1;
    }
    return 0;
}
