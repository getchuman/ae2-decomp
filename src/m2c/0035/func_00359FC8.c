#include "common.h"
#include "m2c_macros.h"

f32 func_00359FC8(void *arg0, f32 fparg0) {
    f32 x = 0.5f * fparg0;
    s32 i = x;
    s32 last = M2C_FIELD(arg0, s32 *, 0x1C) / 2 - 1;
    s32 next;
    f32 frac;
    s32 *list;
    if (i >= last) { i = last; next = last; frac = 0.0f; } else { next = i + 1; frac = x - (f32) i; }
    list = M2C_FIELD(arg0, s32 **, 0x20);
    if (list != 0) {
        return ((f32 *) list)[i] * (1.0f - frac) + ((f32 *) list)[next] * frac;
    }
    return 0.0f;
}
