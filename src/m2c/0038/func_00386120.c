#include "common.h"
#include "m2c_macros.h"

void func_00384408(s32, s32);
void func_003847C8(s32, s32);
void func_00384830(s32, s32);
void func_00385DE0(s32);
s32 func_0038B2F8(s32);
void func_0038B940(s32, s32, s32);
s32 func_0038C150(s32, s32, s32);

void func_00386120(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s5;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_s5 = func_0038C150(temp_s0, arg2, -1);
    temp_s2 = func_0038B2F8(temp_s0);
    func_00384408(arg0, 0x103);
    func_003847C8(arg0, arg1);
    func_00385DE0(arg0);
    func_0038B940(temp_s0, func_0038C150(temp_s0, arg3, -1), temp_s2);
    func_0038B940(temp_s0, temp_s5, func_0038B2F8(temp_s0));
    func_00384830(arg0, arg1);
}
