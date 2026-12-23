#include "common.h"
#include "m2c_macros.h"

s32 func_002FB238(s32, s32, s32);
s32 func_0032F458(s32, s32);

s32 func_002FBFE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = (arg2 < 0) ? -1 : 1;
    if ((func_002FB238(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), arg2) >= 0) || (func_0032F458(M2C_FIELD(arg0, s32 *, 0x724), temp_s0) >= 0)) {
        return 0;
    }
    return (temp_s0 < 0) ? -1 : -2;
}
