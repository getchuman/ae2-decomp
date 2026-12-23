#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00138DD8(s32 arg0, s128 arg1) {
    s32 n = M2C_FIELD(arg0, s32 *, 0x1F40);
    s32 i;

    for (i = 0; i < n; i++) {
        if (vec_equal(arg1, M2C_FIELD(arg0 + i * 0x10, s128 *, 0x1F50)) == 1) {
            return;
        }
    }
    M2C_FIELD(arg0 + n * 0x10, s128 *, 0x1F50) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1F40) = n + 1;
}
