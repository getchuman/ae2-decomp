#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001B79C0(s32);
void func_002AC438(s32, s32);
s128 func_002AE690(s32, s32);
void func_002B4390(s32, f32);
void func_002B43A8(s32, f32, f32);
void func_002B4E88(s32, f32, f32, s32, s128, s128);

void func_002AD650(s32 arg0) {
    f32 frame;
    f32 range;
    s128 zero;

    if (M2C_FIELD(arg0, s32 *, 0x364) == 0) {
        M2C_FIELD(arg0, s32 *, 0x97C) = 0;
        func_002AE690(arg0, 5);
        return;
    }
    zero = 0;
    if (M2C_FIELD(arg0, s32 *, 0xAF0) != 0) {
        M2C_FIELD(arg0, s128 *, 0x8F0) = zero;
        return;
    }
    if ((s32)M2C_FIELD(arg0, f32 *, 0x524) == 7) {
        M2C_FIELD(arg0, f32 *, 0x9A4) = 1.3999999f;
        M2C_FIELD(arg0, f32 *, 0x530) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x9A0) = M2C_FIELD(arg0, f32 *, 0x8E0) * 0.69999993f;
        M2C_FIELD(arg0, f32 *, 0x9A8) = M2C_FIELD(arg0, f32 *, 0x8E8) * 0.69999993f;
        M2C_FIELD(arg0, s32 *, 0x97C) = 8;
        func_002AC438(arg0, 1);
        func_001B79C0(0x1803);
    }
    if ((s32)M2C_FIELD(arg0, f32 *, 0x524) == 19) {
        func_001B79C0(0x810);
    }
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 8) {
        M2C_FIELD(arg0, f32 *, 0x9A4) += -0x1.999998p-4f;
    }
    M2C_FIELD(arg0, s128 *, 0x8F0) = M2C_FIELD(arg0, s128 *, 0x9A0);
    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        func_002AE690(arg0, 5);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB14) == 1) {
        frame = M2C_FIELD(arg0, f32 *, 0x524);
        if (frame >= 25.0f && frame <= 34.0f) {
            range = 4.9999996f;
            if (frame < 26.0f) {
                range = 0.0f;
            }
            func_002B43A8(arg0, range, 6.9999991f);
            func_002B4E88(arg0, 0.0f, 9999.0f, 5, vec_words(0x1E, 0x32, 0xF8, 0xB4), vec_words(0x50, 0x1E, 0x96, 0x46));
        }
    } else {
        frame = M2C_FIELD(arg0, f32 *, 0x524);
        if (M2C_FIELD(arg0, s32 *, 0xB14) == 2 && M2C_FIELD(arg0, s8 *, 0x37A) == 0) {
            if (frame >= 27.0f && frame < 32.0f) {
                func_002B4390(arg0, 3.9999998f);
            }
            func_002B4E88(arg0, 0.0f, 9999.0f, 6, vec_words(0x8C, 0x96, 0xBE, 0x5A), vec_words(0x5A, 0x1E, 0xB4, 0x28));
        }
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) >= 30.0f) {
        M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    }
}
