#include "common.h"
#include "m2c_macros.h"

void func_00334FB0(s32, s128);
void func_00335058(s32);

void func_00309DD8(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0xDE0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xE70) != 0) {
        func_00334FB0(temp_s1, M2C_FIELD(arg0, s128 *, 0xE80));
        func_00335058(temp_s1);
        M2C_FIELD(arg0, s32 *, 0xE70) = 0;
    }
}
