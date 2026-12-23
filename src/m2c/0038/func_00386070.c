#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_003844A0(s32, s32, s32, s32);
void func_00384C98(s32, s32);
void func_00384CB8(s32, s32);
void func_00385DE0(s32);
void func_00385F50(s32, s32);
s32 func_0038B2F8(s32);
void func_0038B940(s32, s32, s32);

void func_00386070(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s32 temp_s1;
    s32 temp_s4;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_s4 = func_0038B2F8(temp_s1);
    func_00384C98(temp_s1, (s32) (sp + 0x10));
    func_00384318(arg0);
    func_00385DE0(arg0);
    func_003844A0(arg0, 0x111, 0x10E, arg1);
    func_00385F50(arg0, (s32) sp);
    func_0038B940(temp_s1, M2C_FIELD(sp, s32 *, 0x8), temp_s4);
    func_00384CB8(temp_s1, (s32) (sp + 0x10));
}
