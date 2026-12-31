#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0020AEE0(s32, s128);

extern f32 D_00535218[];

s128 func_0020AF38(s32 arg0, s128 arg1, s128 arg2, s128 arg3) {
    f32 limit;
    s16 count;
    s32 index;
    s32 i;
    void *group;
    void *item;

#ifndef VERSION_SCPS_15025
    M2C_FIELD(arg0, s32 *, 0x11930) = 0;
#endif
    index = func_0020AEE0(arg0, arg1);
    if (index == -1) {
        goto missing;
    }
    goto search;
missing:
    return arg3;
found:
#ifndef VERSION_SCPS_15025
    M2C_FIELD(arg0, s32 *, 0x11930) = 1;
#endif
    return M2C_FIELD(item, VecUnion *, 0x10).v;
search:
    i = 0;
    group = (void *) (arg0 + (index << 5) + 0x20);
    count = M2C_FIELD(group, s16 *, 0x12);
    item = (void *) (arg0 + (M2C_FIELD(group, s16 *, 0x10) * 0x30) + 0x2020);
    if (count <= 0) {
        goto fallback;
    }
    limit = D_00535218[0];
    do {
        if (vec_equal(arg2, M2C_FIELD(item, VecUnion *, 0).v)) {
            if (M2C_FIELD(item, f32 *, 0x10) == limit) {
                return arg3;
            }
            goto found;
        }
        i++;
        item += 0x30;
    } while (i < M2C_FIELD(group, s16 *, 0x12));
fallback:
    return arg3;
}
