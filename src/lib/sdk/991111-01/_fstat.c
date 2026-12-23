#include "common.h"
#include "m2c_macros.h"

s32 _fstat(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s64 *, 0x48) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0x2000;
    return 0;
}
