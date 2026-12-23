#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
void func_0029A098(s32, s128, f32);
void func_002B3F00(s32, s32);

void func_002BBC18(s32 arg0, s128 arg1) {
    s32 temp_f1;

    func_0029A098(arg0, arg1, 0.92f);
    func_00272058(0x10, 0.4f, 13.3f, 1.3f);
    func_001B79C0(0x1C5);
    func_002B3F00(arg0, 0xB);
    temp_f1 = (s32) ((f32) M2C_FIELD(arg0, s32 *, 0xD2C) - M2C_FIELD(arg0, f32 *, 0x418));
    M2C_FIELD(arg0, s32 *, 0xD2C) = temp_f1;
    if (temp_f1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0xD2C) = 1;
    }
}
