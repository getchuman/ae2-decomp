#include "common.h"
#include "m2c_macros.h"

void func_0017CA68(s32, s32);
s32 func_001DA910(s32, s32);

void func_00161D68(s32 arg0) {
    s32 a = func_001DA910(M2C_FIELD(arg0, s32 *, 0x740), 0);
    s32 b = func_001DA910(M2C_FIELD(arg0, s32 *, 0x744), 0);
    if (M2C_FIELD(a, s32 *, 4) == 5) {
        M2C_FIELD(b, s32 *, 0x214) = 1;
        if (M2C_FIELD(b, s32 *, 4) == 5) func_0017CA68(b + 4, 0);
    } else {
        M2C_FIELD(b, s32 *, 0x214) = 0;
    }
    if (M2C_FIELD(b, s32 *, 4) == 5) {
        M2C_FIELD(a, s32 *, 0x214) = 1;
        if (M2C_FIELD(a, s32 *, 4) == 5) func_0017CA68(a + 4, 0);
    } else {
        M2C_FIELD(a, s32 *, 0x214) = 0;
    }
}
