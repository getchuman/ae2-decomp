#include "common.h"
#include "mmi.h"

s32 func_0017E9F8(s128);
s128 object_position(s32);
s32 func_001DABD0(s128, s128, s128, s128);
extern s128 D_004EF6C0[];
extern s128 D_004EF6D0[];
extern s128 D_004EF6E0[];

s32 func_0014DC78(s32 unused) {
    s128 p = object_position(func_0017E9F8(D_004EF6C0[0]));

    return func_001DABD0(D_004EF6D0[0], D_004EF6E0[0], p, vec_with_z(0, 1.0f));
}
