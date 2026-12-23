#include "common.h"
#include "m2c_macros.h"

void func_00137188(s32, s32);
void func_001B22F8(s32);
s32 func_001DA910(s32, s32);

s128 func_00153BA0(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    func_00137188(M2C_FIELD(temp_v0, s32 *, 0), 1);
    if (M2C_FIELD(temp_v0, s32 *, 0x46C) != 0) {
        func_001B22F8((s32) (temp_v0 + 0x660));
    }
    return 0;
}
