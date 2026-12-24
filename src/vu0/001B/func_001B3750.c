#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

f32 func_001B36C0(void);
extern s32 D_003E0664[];
typedef struct { u8 p0[0x4]; s32 f4; s32 f8; s32 fC; s32 f10; u8 p1[0xC]; s32 f20; s32 f24; u8 p2[0x2C]; s32 f54; s32 f58; s32 f5C; } T0053EE00;
extern T0053EE00 D_0053EE00;

void func_001B3750(void) {
    f32 r;
    f32 q;
    s32 a;
    s32 b;

    if (M2C_MEMBER(&D_003B20A0, s8 *, 0xCC) != 0) {
        switch (D_0053EE00.f24) {
        case 1:
            if (D_0053EE00.f20 == 0) {
                if (random_unit() > 0.5f) {
                    a = 6;
 b = 6;
                } else {
                    a = 7;
 b = 7;
                }
                break;
            }
        case 0:
            if (func_001B36C0() > 5.0f) {
                a = 9;
 b = 9;
            } else {
                a = 0xA;
 b = 0xA;
            }
            break;
        default:
            q = random_unit();
            if (D_0053EE00.f20 == 0) {
                if (q > 0.5f) {
                    a = 6;
 b = 6;
                } else {
                    a = 7;
 b = 7;
                }
            } else {
                if (q > 0.5f) {
                    a = 8;
 b = 8;
                } else {
                    a = 4;
 b = 4;
                }
            }
            break;
        }
    } else if (D_0053EE00.f4 == 0xB) {
        a = 0xC;
 b = 0xC;
    } else if (D_0053EE00.f4 == 0xF) {
        if (D_003E0664[0] >= 3) {
            a = 2;
 b = 2;
        } else {
            a = 0xB;
 b = 0xB;
        }
    } else if (D_0053EE00.f4 == 0x13) {
        if (D_003E0664[0] >= 3) {
            a = 2;
 b = 2;
        } else {
            a = 0xD;
 b = 0xD;
        }
    } else if (D_0053EE00.f4 == 0x17) {
        a = 2;
 b = 2;
    } else if (D_0053EE00.fC == D_0053EE00.f8 || D_0053EE00.f4 == 6 || D_0053EE00.f4 == 0x1A) {
        r = random_unit();
        if (r > 0.666f) {
            a = 3;
 b = 3;
        } else if (r > 0.333f) {
            a = 2;
 b = 2;
        } else {
            a = 1;
 b = 1;
        }
    } else if (D_0053EE00.f10 == D_0053EE00.fC) {
        if (random_unit() > 0.5f) {
            a = 5;
            b = 5;
        } else {
            a = 4;
            b = 4;
        }
    } else {
        a = 3;
        b = 3;
    }
    D_0053EE00.f54 = a;
    D_0053EE00.f58 = b;
    D_0053EE00.f5C = 0;
}
