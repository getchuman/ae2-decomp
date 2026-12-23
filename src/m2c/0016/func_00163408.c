#include "common.h"
#include "m2c_macros.h"

void func_00137CF8(s32, s128, s32, s32);
void func_00139980(s32);
s128 func_001B79C0(s32);

void func_00163408(s32 arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x30), -1, 0xA);
        func_001B79C0(0x25B2);
        func_00139980(temp_s1);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    }
}
