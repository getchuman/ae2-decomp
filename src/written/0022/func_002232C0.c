#include "common.h"

s64 func_00223290(void);

f32 func_002232C0(void) {
    f32 value = (u64) (func_00223290() & 0xFFFFF);

    if ((func_00223290() & 0xFFFFF) <= 0x7FFFFULL) {
        return -value * 0x1p-20f;
    }
    return value * 0x1p-20f;
}
