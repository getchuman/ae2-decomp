#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536720;

void func_00342C48(s32 arg0, s32 arg1) {
    s32 i;
    s128 *d = (s128 *) 0x70000000;
    s128 *s = (s128 *) arg1;
    s32 n = M2C_FIELD(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x40) << 6) + D_00536720), void **, 0x14), s32 *, 8);
    for (i = 0; i < n; i++) {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        s += 3;
        d += 4;
    }
}
