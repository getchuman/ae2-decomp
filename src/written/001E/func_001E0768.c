#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);
s128 func_00207D60(s32);
void *func_002087A8(s32);

s128 func_001E0768(s32 arg0, s32 arg1) {
    s128 position = func_00207D60(arg0);
    s128 from;
    s128 to;
    s128 hit;
    s128 offset;

    offset = vec_drop_y(vec_sub(mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x18)), vec_unit_w()),
        mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 4)), vec_unit_w())));
    if (vec_x(vec_length(offset)) < 6.0f) {
        return 0;
    }
    from = vec_add(position, pcpyld_0b(pextlw_a0(2.5f)));
    to = vec_add(from, offset);
    if (func_001D3CE0(from, to, (s32) &hit, 0, 7, 0) == 2) {
        return vec_sub(hit, to);
    }
    from = vec_sub(position, pcpyld_0b(pextlw_a0(2.5f)));
    to = vec_add(from, offset);
    if (func_001D3CE0(to, from, (s32) &hit, 0, 7, 0) == 2) {
        return vec_sub(hit, to);
    }
    return 0;
}
