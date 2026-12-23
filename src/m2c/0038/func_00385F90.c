#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_00384408(s32, s32);
void func_003844A0(s32, s32, s32, s32);
void func_00384C98(s32, s32);
void func_00384CB8(s32, s32);
void func_00385DE0(s32);
void func_00385F50(s32, s32);
s32 func_0038B1B0(s32);
s32 func_0038B2F8(s32);
void func_0038B940(s32, s32, s32);

void func_00385F90(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_s2 = func_0038B2F8(temp_s0);
    func_00384C98(temp_s0, (s32) (sp + 0x10));
    func_00384318(arg0);
    func_00385F50(arg0, (s32) sp);
    func_00384408(arg0, 0x103);
    func_00385DE0(arg0);
    func_0038B940(temp_s0, func_0038B1B0(temp_s0), temp_s2);
    func_0038B940(temp_s0, M2C_FIELD(sp, s32 *, 0x8), func_0038B2F8(temp_s0));
    func_003844A0(arg0, 0x106, 0x112, arg1);
    func_00384CB8(temp_s0, (s32) (sp + 0x10));
}
