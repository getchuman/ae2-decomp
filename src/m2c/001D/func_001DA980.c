#include "common.h"
#include "m2c_macros.h"

s32 func_001DA980(s32 arg0, s32 unused0, s128 unused1) {
    return M2C_FIELD(arg0, s32 (**)(), 0x90)();
}
