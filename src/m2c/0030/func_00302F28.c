#include "common.h"
#include "m2c_macros.h"

f32 func_00302F28(s32 arg0) {
    return M2C_FIELD(arg0, f32 *, 0x76C) - M2C_FIELD(arg0, f32 *, 0x770);
}
