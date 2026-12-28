#include "common.h"
#include "m2c_macros.h"

void func_00339AB0(s32, s32, s32, s32);
void func_00345B88(s32, s32);

s128 func_002EC9F8(s32 arg0, s32 arg1, s128 unused) {
    s32 i, n;
    s128 r;
    func_00339AB0(arg0, arg1, 0, 0);
    if (M2C_FIELD(arg1, s32 *, 0x450) == 3) return 0;
    {
        s32 p = M2C_FIELD(arg1, s32 *, 0x414);
        n = M2C_FIELD(arg1, s32 *, 0x468);
        for (i = 0; i < n; i++, p += 0xD0) func_00345B88(M2C_FIELD(p, s32 *, 0x94), p);
    }
    return 0;
}
