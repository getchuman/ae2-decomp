#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 func_002C32D0(void);

s128 func_002C3280(s32 id) {
    s32 low = int_clamp(id, 1, 4) < 3;

    return M2C_FIELD(func_002C32D0() + ((low ^ 1) * 16), s128 *, 0);
}
