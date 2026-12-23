#include "common.h"
#include "m2c_macros.h"

void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);

void func_001697E8(s32 arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    func_0013B5E8(temp_s1, M2C_FIELD(arg0, f32 *, 0x70));
    func_0013B5F0(temp_s1, M2C_FIELD(arg0, f32 *, 0x74));
    M2C_FIELD(arg0, s32 *, 0xBE0) = 0;
}
