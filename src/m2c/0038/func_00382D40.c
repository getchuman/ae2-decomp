#include "common.h"
#include "m2c_macros.h"

void func_00382B38(s32, s32, s32);

void func_00382D40(s32 arg0, s32 arg1) {
    func_00382B38(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
}
