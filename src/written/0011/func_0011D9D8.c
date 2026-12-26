#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FE5C0(s32);
s32 func_001FF188(s32);

s32 func_0011D9D8(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 data = func_001FE5C0(owner);
    s32 r = func_001FF188(arg0);
    if ((r == 5) && vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100))) {
        s32 flags = M2C_FIELD(work, s32 *, 0x28);

        if (!(flags & 0x20)) {
            M2C_FIELD(work, s32 *, 0x28) = flags | 0x40;
            r = 4;
        }
    }
    return r;
}
