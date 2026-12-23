#include "common.h"
#include "m2c_macros.h"

s128 func_0032F220(s32);
void func_00334C50(s32, s128);

void func_002FDAD8(s32 arg0, s32 arg1) {
    s128 temp_v0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0x730);
    temp_v0 = func_0032F220(arg1);
    M2C_FIELD(arg0, s128 *, 0x820) = temp_v0;
    func_00334C50(arg0 + 0x780, temp_v0);
    if (M2C_FIELD(arg0, s32 *, 0x810) == 0) {
        M2C_FIELD(temp_s1, s32 *, 0x86C) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x730), s128 *, 0x870) = (s128) M2C_FIELD(arg0, s128 *, 0x820);
        return;
    }
    M2C_FIELD(temp_s1, s32 *, 0x86C) = 2;
}
