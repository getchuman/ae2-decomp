#include "script_stack.h"
#include "m2c_macros.h"
#include "vu0.h"

void *func_002087A8(s32);

s128 func_001E8888(s32 object)
{
    s32 mode = low_word(script_arg(2));
    s128 direction = script_arg(5);
    s32 source;
    s128 pos;

    if (mode == 11 || mode == 1 || vec_is_zero(direction)) {
        source = low_word(script_arg(1));
        pos = mat_apply(func_002087A8(M2C_FIELD(object, s32 *, 0x90)), vec_unit_w());
        return vec_normalize_xz(vec_sub(pos, M2C_FIELD(source, s128 *, 0x10)));
    }
    return vec_normalize_xz(direction);
}
