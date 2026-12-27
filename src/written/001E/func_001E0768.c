#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);
s128 func_00207D60(s32);
void *func_002087A8(s32);

s128 func_001E0768(s32 arg0, s32 arg1) {
    VecUnion length;

    s128 hit;
    s128 upper;
    s128 lower;
    /* Matching device: reuse s0 for the two endpoints. */
    register s128 endpoint __asm__("$16");

    s128 offset;
    s128 position;
    s128 result;

    position = func_00207D60(arg0);
    endpoint = mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x18)), vec_unit_w());
    offset = vec_drop_y(vec_sub(endpoint, mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 4)), vec_unit_w())));
    length.v = vec_length(offset);
    result = (s128) 0;
    if (length.f[0] < 6.0f) {
        goto done;
    }
    upper = vec_add(position, pcpyld_0b(pextlw_a0(2.5f)));
    endpoint = vec_add(upper, offset);
    if (func_001D3CE0(upper, endpoint, (s32) &hit, 0, 7, 0) != 2) {
        goto test_lower;
    }
    return vec_sub(hit, endpoint);
test_lower:
    lower = vec_sub(position, pcpyld_0b(pextlw_a0(2.5f)));
    __asm__("" : : "r"(lower) : "$5", "$2", "$3");
    endpoint = vec_add(lower, offset);
    __asm__("" : : "r"(endpoint));
    if (func_001D3CE0(endpoint, lower, (s32) &hit, 0, 7, 0) == 2) {
        result = vec_sub(hit, endpoint);
        return result;
    }
    return 0;
done:
    return result;
}
