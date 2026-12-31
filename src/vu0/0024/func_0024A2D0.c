#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

extern M2C_UNK D_005CDF40[];

void func_0024A2D0(s32 arg0, s32 arg1) {
    s32 i;
    s32 p = (s32) D_005CDF40;

    for (i = 0; i < BY_VERSION(0x320, 0x200); i++) {
        if (vec_is_nonzero(M2C_FIELD(p + 0x10 + i * 0x10, s128 *, 0)) != 0) {
            ((void (*)(s32, s32)) arg0)(p + 0x10 + i * 0x10, arg1);
        }
    }
}
