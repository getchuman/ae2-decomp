#include "common.h"

void func_0019AAE0(s32, s32, f32, f32, f32, f32);

extern f32 D_003B2164[];
typedef struct { f32 f0; f32 f4; u8 p0[0x8]; } T003DD000;
extern T003DD000 D_003DD000;
typedef struct { f32 f0; f32 f4; u8 p0[0x8]; } T003DD010;
extern T003DD010 D_003DD010;
typedef struct { u8 p0[0x3C]; s32 f3C; u8 p1[0x4]; f32 f44; u8 p2[0x2C]; f32 f74; s32 f78; s32 f7C; } T0053C078;
extern T0053C078 D_0053C078;

void func_0019B3B0(void) {
    f32 x = (D_003DD000.f0 + D_003DD010.f0) * D_003B2164[0];
    f32 y = D_003DD000.f4 + D_003DD010.f4;
    f32 scale = 128.0f;
    f32 rise = 0.25f;
    f32 delta, sx, sy;
    s32 kind = 0;

    /* The original float constants include the EE compiler's truncation. */
    if (D_0053C078.f3C != 0) {
        rise = 0.40000000f;
        y -= (1.0f - D_0053C078.f44) * 0.17500005f;
    }
    switch (D_0053C078.f78) {
    case 0:
        return;
    case 1:
        D_0053C078.f74 -= 1.0f;
        if (D_0053C078.f74 <= 0.0f) {
            D_0053C078.f78 = 2;
            D_0053C078.f74 = 7.0f;
        } else if ((s32)D_0053C078.f74 % 10 >= 6) {
            kind = D_0053C078.f7C == 0 ? 2 : 1;
        }
        break;
    case 2:
        D_0053C078.f74 -= 1.0f;
        if (D_0053C078.f74 <= 0.0f) {
            D_0053C078.f74 = 1.0f;
            D_0053C078.f78 = 3;
        }
        break;
    case 3:
        D_0053C078.f74 *= 0.8f;
        delta = 1.0f - D_0053C078.f74;
        scale = delta * scale;
        y += delta * rise;
        if (D_0053C078.f74 <= 0.01f) {
            D_0053C078.f78 = 0;
            return;
        }
        break;
    }
    if (D_0053C078.f7C == 0) {
        sx = 1.0f;
        sy = 0.40000000f;
    } else {
        sx = 0.40000000f;
        sy = 1.0f;
    }
    func_0019AAE0(0x40, kind, x, y, scale * sx, scale * sy);
}
