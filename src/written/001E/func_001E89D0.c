#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "vu0.h"
s32 func_001E8820(s32);
void *func_002087A8(s32);

s32 func_001E89D0(s32 arg0, s128 arg1) {
    /* Matching device: reuse v0 for the dot product and the return value,
     * keeping the comparison against zero next to the vector spill. */
    VecUnion dot;
    f32 zero;
    s32 flags;
    register s32 result __asm__("$2");
    s128 product;

    if (func_001E8820(arg0)) return 0;
    result = 1;
    if (!low_word(script_arg(0))) {
        flags = M2C_FIELD(arg0, s32 *, 0x204);
        if (!(flags & 8)) {
            if (!(flags & 0x10)) goto no;
            product = vec_dot(arg1, mat_apply(func_002087A8(M2C_FIELD(arg0, s32 *, 0x90)), vec_axis_z()));
            zero = 0.0f;
            dot.v = product;
            result = 1;
            if (!(dot.f[0] < zero)) {
no:
                result = 0;
            }
        }
    }
    return result;
}
