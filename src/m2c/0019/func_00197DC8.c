#include "common.h"
#include "m2c_macros.h"

void func_00197DB8(s32, s32);
void func_00221A20(s32, s32);

void func_00197DC8(s32 arg0) {
    s32 temp_s1;
    temp_s1 = arg0 + 0xC0;
    func_00221A20(temp_s1, 0x10);
    func_00197DB8(arg0, 2);
    M2C_FIELD(temp_s1, s32 *, 8) = 0;
    M2C_FIELD(temp_s1, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s64 *, 0x10) + (M2C_FIELD(arg0, s32 *, 0x14) * 4));
}
