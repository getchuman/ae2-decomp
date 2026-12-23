#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

extern M2C_UNK D_005CDF30[];

s32 func_0024A170(s128 arg0) {
    return ~ppach_0b(pceqw(arg0, M2C_FIELD((void *)D_005CDF30, s128 *, 0))) == 0;
}
