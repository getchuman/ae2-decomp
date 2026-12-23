#include "common.h"
#include "m2c_macros.h"

s32 func_003885F0(s32, s32);
s32 func_003888C8(s32, s32, s32);
s32 func_00388958(s32, s32, s32);
void func_003889F8(s32, s32, s32, s32);
void func_00388AD0(s32, s32, s32, s32);
void func_00388BC8(s32, s32, s32, s32);
void func_00388C58(s32, s32, s32, s32);
s32 func_0038D528(s32);

s32 func_00388DB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = func_0038D528(arg0);
    M2C_FIELD(temp_s0, s32 *, 0x40) = func_00388958(arg0, arg1, arg2);
    M2C_FIELD(temp_s0, s32 *, 0x3C) = func_003888C8(arg0, arg1, arg2);
    M2C_FIELD(temp_s0, s16 *, 0x20) = func_003888C8(arg0, arg1, arg2);
    M2C_FIELD(temp_s0, s16 *, 0x22) = func_003885F0(arg0, arg1);
    M2C_FIELD(temp_s0, s16 *, 0x24) = func_003888C8(arg0, arg1, arg2);
    func_00388AD0(arg0, temp_s0, arg1, arg2);
    func_00388BC8(arg0, temp_s0, arg1, arg2);
    func_00388C58(arg0, temp_s0, arg1, arg2);
    func_003889F8(arg0, temp_s0, arg1, arg2);
    return temp_s0;
}
