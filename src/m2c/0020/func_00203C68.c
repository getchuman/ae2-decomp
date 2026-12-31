#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s128 *func_002039B8(VecUnion *, s32, s32 *);

void func_00203C68(s32 *arg0) {
    s128 names[64];
    s32 ids[64];
    s32 x[4];
    s32 n = 0;
    s32 i;
    s32 p = *arg0;

    while (p != 0 && n < 64) {
        s128 v = M2C_FIELD(p, s128 *, 0);
        s32 id = M2C_FIELD(p, s32 *, 0x10);

        names[n] = v;
    p = M2C_FIELD(p, s32 *, 0x14);
    ids[n] = id;
    n++;
    }
    if (n >= 2) {
        func_002039B8((VecUnion *) names, n, (s32 *) x);
    }
    for (i = 0; i < n; i++) {
    }
}
