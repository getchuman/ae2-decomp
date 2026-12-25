#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_001AE3F8(s32, s32);
s32 func_002711C0(void);
void func_0029B688(s32, s128, f32);
s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s32 func_002AD5E0(s32);
s128 func_002AE690(s32, s32);
void func_002B3700(s32, f32);
void func_002B40A0(s32);
s32 func_002C35C8(void);
void func_002C3AC8(s32);
extern s32 D_003E01C0[];
extern s128 D_004D5310;
extern f32 D_00535940;
extern f32 D_00535944;

void func_002AFB78(s32 arg0) {
    s32 held = D_003E01C0[0] & 4;
    s32 mode;

    if (func_002C35C8() == 0) {
        return;
    }
    func_001AE3F8(0, 4);
    func_002B40A0(arg0);
    if (func_002C35C8() == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0xC) {
        M2C_FIELD(arg0, f32 *, 0x9A4) -= M2C_FIELD(arg0, f32 *, 0x398);
        if (M2C_FIELD(arg0, f32 *, 0x9A4) < -6.9999996f) {
            M2C_FIELD(arg0, f32 *, 0x9A4) = -6.9999996f;
        }
        M2C_FIELD(arg0, s128 *, 0x8F0) = M2C_FIELD(arg0, s128 *, 0x9A0);
    }
    mode = M2C_FIELD(arg0, s32 *, 0x364);
    if (mode != 7 && mode != 8 && mode != 9) {
        M2C_FIELD(arg0, s32 *, 0x968) = 0xF;
        M2C_FIELD(arg0, f32 *, 0x8F0) *= 0.8f;
        M2C_FIELD(arg0, f32 *, 0x8F8) *= 0.8f;
        return;
    }
    if (held != 0) {
        if ((mode == 7 || mode == 8) && M2C_FIELD(arg0, s32 *, 0x510) != 0xF && M2C_FIELD(arg0, s32 *, 0x510) != 0x12) {
            func_0029BDD8(arg0, 0x72, 1, 1, 0.9f);
            func_0029BBC8(arg0, 9);
            func_002C3AC8(1);
        }
    } else if (mode == 9 && M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        func_0029BDD8(arg0, 0x73, 1, 0, -0.9f);
        func_002C3AC8(0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x510) == 0x73 && M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        func_0029BBC8(arg0, 7);
        func_0029BC90(arg0, 0x10, 3, 0.25f);
        M2C_FIELD(arg0, s32 *, 0x968) = 0x63;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 9) {
        M2C_FIELD(arg0, f32 *, 0x8F0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x8F8) = 0.0f;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x510) == 0xF) {
        if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
            func_0029BC90(arg0, 0x10, 6, 0.25f);
            func_002B3700(arg0, 0.6f);
        } else {
            if (vec_x(vec_length(M2C_FIELD(arg0, s128 *, 0x8F0))) > 0.1f) {
                M2C_FIELD(arg0, f32 *, 0x530) = 1.6f;
            }
            M2C_FIELD(arg0, f32 *, 0x8F0) *= 0.2f;
            M2C_FIELD(arg0, f32 *, 0x8F8) *= 0.2f;
            func_0029BBC8(arg0, 7);
            M2C_FIELD(arg0, s128 *, 0x570) = 0;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x510) == 0x12) {
        func_0029BBC8(arg0, 7);
        if (M2C_FIELD(arg0, s8 *, 0x538) != 0 || (M2C_FIELD(arg0, f32 *, 0x524) >= 24.0f && (D_00535940 > 0.0f || D_00535944 > 0.0f || (D_003E01C0[0] & 0xA00)))) {
            func_002AE690(arg0, 7);
            M2C_FIELD(arg0, s32 *, 0x968) = 0;
            return;
        }
    } else if (D_00535940 == 0.0f) {
        f32 rest = 1.0f - M2C_FIELD(arg0, f32 *, 0x38C);

        M2C_FIELD(arg0, f32 *, 0x8F0) *= rest;
        M2C_FIELD(arg0, f32 *, 0x8F8) *= rest;
        func_0029BBC8(arg0, 7);
        if (M2C_FIELD(arg0, s32 *, 0x510) == 0x11) {
            func_0029BC90(arg0, 0x10, 0xA, 0.25f);
        }
        M2C_FIELD(arg0, f32 *, 0x530) = 0.25f;
    } else if (func_002711C0() != 0) {
        M2C_FIELD(arg0, f32 *, 0x8F0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x8F8) = 0.0f;
    } else {
        f32 push = D_00535940;
        f32 limit = M2C_FIELD(arg0, f32 *, 0x384) * 0.32f;
        f32 y = M2C_FIELD(arg0, f32 *, 0x8F4);

        func_0029BBC8(arg0, 8);
        if (M2C_FIELD(arg0, s32 *, 0x510) == 0x10 || M2C_FIELD(arg0, s32 *, 0x510) == 0xA5) {
            func_0029BC90(arg0, 0x11, 0xA, 0.25f);
        }
        M2C_FIELD(arg0, f32 *, 0x530) = float_max(push * 0.9f, 1.0f);
        M2C_FIELD(arg0, s128 *, 0x8F0) = vec_add(M2C_FIELD(arg0, s128 *, 0x8F0), vec_scale(vec_scale(vec_normalize(D_004D5310), M2C_FIELD(arg0, f32 *, 0x388) * push), M2C_FIELD(arg0, f32 *, 0x38C)));
        if (vec_x(vec_length(M2C_FIELD(arg0, s128 *, 0x8F0))) >= limit) {
            M2C_FIELD(arg0, s128 *, 0x8F0) = vec_scale(vec_normalize(M2C_FIELD(arg0, s128 *, 0x8F0)), limit);
        }
        M2C_FIELD(arg0, f32 *, 0x8F4) = y;
        func_0029B688(arg0, vec_normalize(D_004D5310), 0.104719721f);
        M2C_FIELD(arg0, s32 *, 0x968) = 0;
    }
    if (!(D_003E01C0[0] & 2) && held == 0) {
s32 wait = (M2C_FIELD(arg0, s32 *, 0x7D8) != 0 || func_002711C0() != 0) ? 1 : 0xC;

        if (++M2C_FIELD(arg0, s32 *, 0x968) > wait && M2C_FIELD(arg0, s32 *, 0x510) != 0x12) {
            func_002B3700(arg0, 0.4f);
            func_0029BDD8(arg0, 0x12, 1, 0, 1.0f);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x968) = 0;
    }
    if (func_002711C0() == 0 && (D_003E01C0[1] & 0xA00) && (M2C_FIELD(arg0, s32 *, 0x364) == 7 || M2C_FIELD(arg0, s32 *, 0x364) == 8)) {
        func_0029BBC8(arg0, 0xB);
        func_002AD5E0(arg0);
    }
}
