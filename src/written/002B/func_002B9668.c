#include "common.h"
#include "any_field.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

f32 func_001A2C40(f32);
s32 func_001B79C0(s32);
void func_0029B688(s32, s128, f32);
s32 func_002AE690(s32, s32);
void func_002B43A8(s32, f32, f32);
/* Inferred argument order. The EE passes floats separately in f12 and f13.
 * The order used in the definition puts the load of 5 too early in this caller. */
void func_002B4E88(s32, f32, f32, s32, s128, s128);
void func_002B95F8(s32);
f32 func_002C3F00(u32);
extern f32 D_00535944;
extern s128 D_004D5320;
extern u8 D_004D5310[];

void func_002B9668(s32 arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        if (D_00535944 >= 1.0f && M2C_FIELD(arg0, s8 *, 0xC4C) == 0 && !(vec_x(vec_dot(M2C_FIELD(arg0, s128 *, 0xBE0), vec_normalize(M2C_FIELD(D_004D5310, s128 *, 0x10)))) < func_001A2C40(2.0943947f))) {
            M2C_FIELD(arg0, AnyField *, 0x510).w = 0x85;
            M2C_FIELD(arg0, s128 *, 0xBE0) = vec_normalize(M2C_FIELD(D_004D5310, s128 *, 0x10));
            return;
        }
        func_002AE690(arg0, 7);
        func_002C3F00(0);
        M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
        M2C_FIELD(arg0, s8 *, 0xC4C) = 2;
        M2C_FIELD(arg0, s128 *, 0xBF0) = vec_normalize(D_004D5320);
        return;
    }
    if (D_00535944 == 0.0f && M2C_FIELD(arg0, f32 *, 0x524) >= 29.0f) {
        func_002AE690(arg0, 7);
        func_002C3F00(0);
        M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
        M2C_FIELD(arg0, s8 *, 0xC4C) = 0;
        return;
    }
    switch (M2C_FIELD(arg0, s8 *, 0xC4C)) {
    case 0:
        if (M2C_FIELD(arg0, f32 *, 0x524) >= 17.0f && D_00535944 < 1.0f) {
            M2C_FIELD(arg0, s8 *, 0xC4C) = 1;
        }
        break;
    case 1:
        if (D_00535944 >= 1.0f) {
            M2C_FIELD(arg0, s8 *, 0xC4C) = 2;
            M2C_FIELD(arg0, s128 *, 0xBF0) = vec_normalize(D_004D5320);
        }
        break;
    }
    func_0029B688(arg0, M2C_FIELD(arg0, s128 *, 0xBE0), 0.26179934f);
    if (M2C_FIELD(arg0, s8 *, 0x10C0) == 0 && M2C_FIELD(arg0, f32 *, 0x524) >= 4.0f) {
        M2C_FIELD(arg0, s8 *, 0x10C0) = 1;
        func_001B79C0(0x800);
    }
    func_002B95F8(arg0);
    if (M2C_FIELD(arg0, f32 *, 0x524) >= 16.0f && M2C_FIELD(arg0, f32 *, 0x524) <= 21.0f) {
        f32 at = M2C_FIELD(arg0, f32 *, 0x524);
        s32 late = at >= 19.0f;
        f32 a = late ? 9.6f : 4.8f;
        f32 b = late ? 9.6f : 6.7199994f;

        if (at < 18.0f) {
            a = 1.9999999f;
        }
        func_002B43A8(arg0, a, b);
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) >= 15.0f && M2C_FIELD(arg0, f32 *, 0x524) <= 21.0f) {
        M2C_FIELD(arg0, f32 *, 0xC30) = float_min(M2C_FIELD(arg0, f32 *, 0xC30) + 0.2f, 0.5f);
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) < 19.0f || M2C_FIELD(arg0, f32 *, 0x524) >= 20.0f) {
        M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    }
    func_002B4E88(arg0, 12.0f, 21.0f, 5, vec_words(0x1E, 0x32, 0xF8, 0xB4), vec_words(0x50, 0x1E, 0x96, 0x46));
}
