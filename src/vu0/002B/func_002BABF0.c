#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"

s128 func_001B79C0(s32);
s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B4390(s32, f32);
void func_002B4E88(s32, f32, f32, s32, s128, s128);
void func_002B95F8(s32);
void func_002C3F00(s32);

void func_002BABF0(s32 arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        func_0029BC90(arg0, 0x10, 0, 1.0f);
        func_0029BBC8(arg0, 7);
        func_002C3F00(0);
        M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
        return;
    }
    func_002B95F8(arg0);
    if ((M2C_FIELD(arg0, s8 *, 0x10C0) == 0) && (M2C_FIELD(arg0, f32 *, 0x524) >= 4.0f)) {
        M2C_FIELD(arg0, s8 *, 0x10C0) = 1;
        func_001B79C0(0x800);
    }
    if ((M2C_FIELD(arg0, f32 *, 0x524) >= 15.0f) && (M2C_FIELD(arg0, f32 *, 0x524) <= 23.0f)) {
        func_002B4390(arg0, 2.9999998f);
        M2C_FIELD(arg0, f32 *, 0xC30) = float_min(M2C_FIELD(arg0, f32 *, 0xC30) + 0.2f, 0.3f);
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) <= 17.0f) {
        M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    }
    func_002B4E88(arg0, 8.0f, 27.0f, 6, vec_words(0x1E, 0x32, 0xF8, 0xB4), vec_words(0x50, 0x1E, 0x96, 0x46));
}
