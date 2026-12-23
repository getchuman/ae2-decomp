#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_00350D28(s32, s32);
s32 func_00350D50(s32, s128);
s32 func_00350E58(s32, s128);

void func_00334FF0(s32 arg0) {
    s128 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s128 *, 0x50);
    if (vec_is_zero(temp_a1) == 0) {
        func_00350E58(M2C_FIELD(arg0, s32 *, 0), func_00350D28(M2C_FIELD(arg0, s32 *, 0), func_00350D50(M2C_FIELD(arg0, s32 *, 0), temp_a1)));
        M2C_FIELD(arg0, s128 *, 0x50) = (s128) 0;
    }
}
