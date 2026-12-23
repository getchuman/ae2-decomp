#include "common.h"
#include "m2c_macros.h"

void func_0013C3C8(s32, s128, s128, s32);
void func_0013C430(s32, s128, s128, s32, s32);
s32 func_001DA910(s32, s32);

void func_001567B8(void *arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4) {
    s32 temp_s5;

    temp_s5 = func_001DA910(M2C_FIELD(arg0, s32 *, 0x438), 0);
    if (arg4 != 0) {
        func_0013C430(M2C_FIELD(arg0, s32 *, 0), arg1, arg2, arg3, arg4);
        func_0013C430(*(s128 *)temp_s5, arg1, arg2, arg3, arg4);
        return;
    }
    func_0013C3C8(M2C_FIELD(arg0, s32 *, 0), arg1, arg2, arg3);
    func_0013C3C8(*(s128 *)temp_s5, arg1, arg2, arg3);
}
