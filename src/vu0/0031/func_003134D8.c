#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
extern s128 D_00524350;
extern s128 D_00524360;
extern s128 D_00524370;
extern s128 D_00524380;
extern s128 D_00524390;
extern s128 D_005243A0;
extern s128 D_005243B0;
extern s128 D_005243C0;
extern s128 D_005243D0;
extern s128 D_005243E0;
extern s128 D_005243F0;

void func_003134D8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_0019F030(arg0);
    func_0019F300(temp_v0, D_00524350, D_00524360);
    func_0019F340();
    M2C_FIELD(arg1, f32 *, 0x100) = low_float(func_0019F128(D_00524370));
    M2C_FIELD(arg1, f32 *, 0x104) = low_float(func_0019F128(D_00524380));
    M2C_FIELD(arg1, f32 *, 0x108) = low_float(func_0019F128(D_00524390));
    M2C_FIELD(arg1, f32 *, 0x10C) = low_float(func_0019F128(D_005243A0));
    M2C_FIELD(arg1, f32 *, 0x40) = low_float(func_0019F128(D_005243B0));
    M2C_FIELD(arg1, f32 *, 0x44) = low_float(func_0019F128(D_005243C0));
    M2C_FIELD(arg1, f32 *, 0x48) = low_float(func_0019F128(D_005243D0));
    M2C_FIELD(arg1, f32 *, 0x4C) = low_float(func_0019F128(D_005243E0));
    M2C_FIELD(arg1, f32 *, 0x50) = low_float(func_0019F128(D_005243F0));
    func_0019F408();
    func_0019F088(temp_v0);
}
