#include "common.h"
#include "m2c_macros.h"

s32 func_0017E9F8(s128);
extern M2C_UNK D_003B2C50[];

s32 func_0014E460(s32 arg0) {
    return func_0017E9F8(*(s128 *)((void *)D_003B2C50 + (arg0 * 0x10)));
}
