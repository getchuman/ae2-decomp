#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005CDF30[];

s32 func_0024A150(s32 arg0) {
    M2C_FIELD(arg0, s64 *, 0) = (s64) M2C_FIELD((void *)D_005CDF30, s64 *, 0);
    M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_FIELD((void *)D_005CDF30, s64 *, 8);
    return arg0;
}
