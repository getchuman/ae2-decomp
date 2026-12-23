#include "common.h"
#include "m2c_macros.h"

s128 func_001383B8(s32);
void func_00138408(s32, s128);
void func_00138470(s32, s128);
s32 func_0017FF10(s128, s32);
s128 func_0017FF48(s128, s128, s32);
s128 func_0017FFB8(s128, s128, s32);

void func_00144658(s32 arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    if (func_0017FF10(func_001383B8(temp_s0), 2) == 0) {
        func_00138408(temp_s0, func_0017FF48(func_001383B8(temp_s0), M2C_FIELD(arg0, s128 *, 0x390), 2));
        func_00138470(temp_s0, func_0017FFB8(M2C_FIELD(arg0, s128 *, 0x390), func_001383B8(temp_s0), 2));
    }
    M2C_FIELD(arg0, s128 *, 0x390) = func_001383B8(temp_s0);
}
