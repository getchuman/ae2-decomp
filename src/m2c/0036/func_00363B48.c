#include "common.h"
#include "m2c_macros.h"

s32 func_00184A28(s32, s128);
s32 func_00184B78(s32, s32, s128);
void func_00184BD0(s32, s32, s32);
s32 func_001C5530(s32, s32, s128);
void func_00363AD0(s32, s32);
extern s128 D_00528290;
extern s128 D_005282A0;

void func_00363B48(s32 arg0) {
    s32 obj = arg0 + 0x7260;
    s128 name = M2C_FIELD(arg0, s128 *, 0x7250);
    s32 i = func_00184A28(arg0, name);
    s32 item = arg0 + i * 0xDF0 + 0x1D0;

    M2C_FIELD(item, s32 *, 0x10) = 1;
    func_00184B78(arg0, i, D_00528290);
    func_00184B78(arg0, i, D_005282A0);
    M2C_FIELD(item, s32 *, 0x24) = 0;
    M2C_FIELD(item, s32 *, 0x28) = 1;
    M2C_FIELD(item, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(item, s32 *, 0x3C) = 0;
    M2C_FIELD(item, s32 *, 0x30) = 0;
    func_00184BD0(arg0, i, (s32) func_00363AD0);
    M2C_FIELD(obj, s32 *, 0x68) = func_001C5530(0, M2C_FIELD(arg0, s32 *, 0x7214), name);
}
