#include "common.h"
#include "m2c_macros.h"

void func_0032ED78(s32);
void func_00334C50(s32, s128);
s16 func_00334EC8(s32);
extern M2C_UNK D_004DD8F0[];

s32 func_0032EE78(void *arg0, s32 arg1, s32 arg2) {
    s32 value1;
    void *base_D_004DD8F0;
    s32 temp_v0;

    if (0 != arg2) {
        value1 = M2C_FIELD(arg0, s32 *, 0x90);
        if ((value1) >= 0) {
            func_0032ED78((M2C_FIELD(arg0, s32 *, 0x90)));
        }
    }
    base_D_004DD8F0 = D_004DD8F0;
    func_00334C50((s32) arg0, *(s128 *)((arg1 << 5) + base_D_004DD8F0));
    temp_v0 = func_00334EC8(arg0);
    if (1 == temp_v0) {
        M2C_FIELD(arg0, s32 *, 0x90) = arg1;
        return temp_v0;
    }
    return 0;
}
