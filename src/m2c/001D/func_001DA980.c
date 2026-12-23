#include "common.h"
#include "m2c_macros.h"

s32 func_001DA980(s32 arg0) {
    return M2C_FIELD(arg0, s32 (**)(), 0x90)();
}
