#include "common.h"
#include "m2c_macros.h"

void func_00250728(s32, s32);

void func_00250C88(s32 arg0) {
    func_00250728(arg0 + (M2C_FIELD(arg0, s32 *, 0x3A804) << 6) + 0x3A820, 1);
    M2C_FIELD(arg0, s32 *, 0x3A804) = (s32) (M2C_FIELD(arg0, s32 *, 0x3A804) + 1);
}
