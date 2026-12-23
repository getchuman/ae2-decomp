#include "common.h"
#include "m2c_macros.h"

s32 func_0013E1A0(s32);
void func_001684D0(s32);
void func_00168C68(s32);
void func_00168DC0(s32);
void func_00169830(s32);

void func_00165BC8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s128 *, 0xB90) = 0;
    func_0013E1A0(arg1 + 0xB20);
    func_001684D0(arg1);
    func_00168C68(arg1);
    func_00168DC0(arg1);
    func_00169830(arg1);
}
