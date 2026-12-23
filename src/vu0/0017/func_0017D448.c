#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s128 func_00359BD0(s32);

void func_0017D448(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s32 temp_v1;

    if (M2C_FIELD(arg1, u16 *, 0) == 3) {
        temp_v0 = func_00359BD0(arg1);
        temp_v1 = low_word(prot3w(temp_v0));
        M2C_FIELD(arg0, s32 *, 0x70) = low_word(temp_v0);
        M2C_FIELD(arg0, s32 *, 0x74) = temp_v1;
        M2C_FIELD(arg0, s32 *, 0x78) = 0x38;
        M2C_FIELD(arg0, s32 *, 0x4C) = (M2C_FIELD(arg0, s32 *, 0x4C) | 0x4000);
    }
}
