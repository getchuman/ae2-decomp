#include "common.h"
#include "m2c_macros.h"

void func_00137188(s32, s32);
void func_00137608(s32, s32, s32);
s32 func_001DA910(s32, s32);

s128 func_00162410(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    if (M2C_FIELD(temp_v0, s32 *, 0x1A0) != 0) {
        func_00137608(M2C_FIELD(temp_v0, s32 *, 0), (s32) (temp_v0 + 0x1B0), 1);
    } else {
        func_00137188(M2C_FIELD(temp_v0, s32 *, 0), 1);
    }
    return 0;
}
