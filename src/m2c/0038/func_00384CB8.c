#include "common.h"
#include "m2c_macros.h"

s32 func_0038B2F8(s32);
void func_0038B940(s32, s32, s32);

void func_00384CB8(s32 arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0);
    func_0038B940(arg0, temp_s1, func_0038B2F8(arg0));
}
