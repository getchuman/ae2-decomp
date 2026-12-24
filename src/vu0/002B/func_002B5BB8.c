#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0029B688(s32, s128, f32);
void func_0029B7B0(s32, s32, f32);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002AE690(s32, s32);
void func_002B4390(s32, f32);
void func_002B5560(s32);
void func_002C3F00(s32);
extern s128 D_004D5320;
typedef struct { u8 p0[0x34]; f32 f34; f32 f38; } T004D54D0;
extern T004D54D0 D_004D54D0;
extern f32 D_00535944;
extern s8 D_00535959;

void func_002B5BB8(s32 arg0) {
    s128 v;
    f32 x, low, high;

    M2C_FIELD(arg0, f32 *, 0x948) = 0.26179934f;
    M2C_FIELD(arg0, f32 *, 0x534) = 1.0f;
    func_002B5560(arg0);
    if (M2C_FIELD(arg0, f32 *, 0x524) >= 18.0f) {
        func_0029BDD8(arg0, 0x91, 1, 0, M2C_FIELD(arg0, f32 *, 0x530) * 0.5f);
        M2C_FIELD(arg0, s32 *, 0xC08) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA68) < 5) {
        M2C_FIELD(arg0, f32 *, 0x534) = -0.08f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x534) = 1.0f;
    }
    if (D_00535959 != 0 && D_00535944 >= 1.0f && M2C_FIELD(arg0, f32 *, 0x524) >= 10.0f) {
        M2C_FIELD(arg0, s128 *, 0xBF0) = vec_normalize(D_004D5320);
    }
    v = M2C_FIELD(arg0, s128 *, 0xBE0);
    if (vec_x(vec_length(v)) > 0.5f) {
        func_0029B688(arg0, v, M2C_FIELD(arg0, f32 *, 0x948));
    }
    func_0029B7B0(arg0, 5, 0.93f);
    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        func_002AE690(arg0, 6);
        func_002C3F00(0);
        M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
        return;
    }
    x = M2C_FIELD(arg0, f32 *, 0x524);
    low = D_004D54D0.f34;
    high = D_004D54D0.f38;
    if (low <= x && x < high) {
        func_002B4390(arg0, 3.2f);
        M2C_FIELD(arg0, f32 *, 0x888) = 4.8f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) <= 11.0f || M2C_FIELD(arg0, f32 *, 0x524) >= 18.0f) {
        M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    }
}
