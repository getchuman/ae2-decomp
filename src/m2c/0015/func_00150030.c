#include "common.h"
#include "m2c_macros.h"

void func_0017D520(s32, s32, s32);
s32 func_001DA910(s32, s32);

s128 func_00150030(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    if (M2C_FIELD(temp_v0, s32 *, 0x34C) != 4) {
        func_0017D520(arg0, (s32) (temp_v0 + 0x10), 0);
    }
    return 0;
}
