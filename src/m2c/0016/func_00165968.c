#include "common.h"
#include "m2c_macros.h"

void func_00137110(s32);
s32 func_001DA910(s32, s32);

s128 func_00165968(s32 arg0, s128 unused) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    M2C_FIELD(temp_v0, s32 *, 0xB3C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0xB40) = 0;
    M2C_FIELD(temp_v0, s32 *, 0xB44) = 0;
    func_00137110(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
