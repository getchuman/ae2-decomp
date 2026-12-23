#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void func_00334FB0(s32, s128);
void func_00335058(s32);

void func_002FE110(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x780;
    if (vec_is_nonzero(M2C_FIELD(M2C_FIELD(arg0, void **, 0x730), s128 *, 0x870)) != 0) {
        func_00334FB0(temp_s1, M2C_FIELD(arg0, s128 *, 0x820));
        func_00335058(temp_s1);
        M2C_FIELD(arg0, s32 *, 0x810) = 0;
    }
}
