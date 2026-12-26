#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0020AEE0(s32, s128);

extern f32 D_00535218[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s128 func_0020AF38(s32 arg0, s128 arg1, s128 arg2, s128 arg3) {
    f32 limit;
    s16 count;
    s32 index;
    s32 i;
    void *group;
    void *item;

    M2C_FIELD(arg0, s32 *, 0x11930) = 0;
    index = func_0020AEE0(arg0, arg1);
    if (index == -1) {
        goto missing;
    }
    goto search;
missing:
    return arg3;
found:
    M2C_FIELD(arg0, s32 *, 0x11930) = 1;
    return M2C_FIELD(item, Vector *, 0x10).q;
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
        if (vec_equal(arg2, M2C_FIELD(item, Vector *, 0).q)) {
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
