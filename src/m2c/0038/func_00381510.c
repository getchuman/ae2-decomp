#include "common.h"
#include "m2c_macros.h"

void func_003827F8(s32, s32, s32);

void func_00381510(s32 arg0, s32 arg1) {
    if (arg1 >= 0) {
        func_003827F8(arg0, M2C_FIELD(arg0, s32 *, 0x10), arg1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + (arg1 * 8) + 8);
}
