#include "common.h"
#include "m2c_macros.h"

s128 func_001DA710(s32);

void skier_line_ends(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        *(s128 *)arg1 = func_001DA710(M2C_FIELD(arg0, s32 *, 0x20));
    }
    if (arg2 != 0) {
        *(s128 *)arg2 = func_001DA710(M2C_FIELD(arg0, s32 *, 0x24));
    }
}
