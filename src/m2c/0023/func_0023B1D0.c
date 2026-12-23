#include "common.h"
#include "m2c_macros.h"

void func_001A0AB0(s32);
void func_001A0AB8(s32);
void func_0023B090(void);
void func_0023B270(s32);

void func_0023B1D0(s32 arg0) {
    s32 value4;
    s32 value1;
    s32 value2;
    s32 value3;
    M2C_FIELD(arg0, s8 *, 0xB60) = 1;
    M2C_FIELD(arg0, s8 *, 0xB62) = 1;
    M2C_FIELD(arg0, s8 *, 0xB64) = 7;
    M2C_FIELD(arg0, s8 *, 0xB63) = 1;
    M2C_FIELD(arg0, s8 *, 0xB65) = 7;
    M2C_FIELD(arg0, s8 *, 0xB61) = 0;
    M2C_FIELD(arg0, s8 *, 0xB66) = 0;
    M2C_FIELD(arg0, s32 *, 0xB68) = 0;
    M2C_FIELD(arg0, s32 *, 0xB6C) = 0;
    func_0023B090();
    value1 = M2C_FIELD(arg0, s32 *, 0xB68);
    value3 = value1;
    func_001A0AB0(value3);
    value4 = M2C_FIELD(arg0, s32 *, 0xB6C);
    value2 = (value4);
    func_001A0AB8(value2);
    func_0023B270(arg0);
    return;
}
