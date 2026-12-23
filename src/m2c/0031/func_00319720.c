#include "common.h"
#include "m2c_macros.h"

void func_00319A90(s32, s32);
s32 func_0033A018(s32, s32);

s128 func_00319720(s32 arg0, s32 arg1, s128 arg2) {
    if (func_0033A018(arg0, arg1) != 0) {
        func_00319A90(arg0, arg1);
        M2C_FIELD(arg1, s32 *, 0x3DC) = 0;
    }
    return 0;
}
