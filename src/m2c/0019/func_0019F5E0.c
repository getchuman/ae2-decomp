#include "common.h"
#include "m2c_macros.h"

void func_0019F440(s32);
s32 func_0019F670(s32);

void func_0019F5E0(s32 arg0, s32 arg1) {
    s32 i;
    s32 p = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    for (i = 8; i >= 0; i--) {
        M2C_FIELD(p, s32 *, 0x10) = M2C_FIELD(p, s32 *, 0x14);
        func_0019F440(p);
        p += 0x18;
    }
    for (i = 0; i < arg1; i++) {
        if (func_0019F670(arg0) != 0) break;
    }
}
