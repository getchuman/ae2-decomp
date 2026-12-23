#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_005E12A0[];

void func_00345BF0(s32 arg0, s128 arg1) {
    if (arg0 >= 0) {
        ((struct { u8 a[128]; s128 f; } *) D_005E12A0)[arg0].f = vec_with_w(arg1, 1.0f);
    }
}
