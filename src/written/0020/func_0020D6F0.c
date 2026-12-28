#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00192E70(s32);
void func_0019F960(void);
void func_0019FAE8(s32);
void func_0020C920(s32, s128);
void func_0020CDC8(void);
void func_0020D048(void);
void func_0020D3F8(void);
void func_0020D6C0(void);
void func_0020D6C8(void);
void func_0020D6D0(void);
void func_00223480(s32, ...);
s32 func_00223810(s32);
void func_00257668(void);
void func_0025CE78(void);

extern u32 D_003B20E4[];
typedef struct { u8 p0[0x10]; f32 f10; f32 f14; } T003DD270;
extern T003DD270 D_003DD270;
typedef struct { u8 p0[0x8]; u32 f8; s32 fC; u8 p1[0x104]; f32 f114; u8 p2[0x4]; s32 f11C; } T003EE4F0;
extern T003EE4F0 D_003EE4F0;
extern M2C_UNK D_00513468[];
extern M2C_UNK D_00513488[];
extern M2C_UNK D_005134B0[];
extern f32 D_00535250;

void func_0020D6F0(void) {
    union { s128 v; s32 w[4]; } sp0;
    /* Retain the fade calculation in the original FPU registers. */
    register f32 frames __asm__("$f3");
    register f32 rate __asm__("$f0");
    f32 zero;
    f32 full;
    f32 factor;
    f32 var_f3;
    s32 temp_v0;

    switch (D_003EE4F0.f8) {
    case 0x1:
        func_0020CDC8();
        break;
    case 0x2:
        func_0020D048();
        break;
    case 0x4:
        func_0020D6C8();
        break;
    case 0x8:
        func_0020D6C0();
        break;
    case 0x80:
        func_00257668();
        break;
    case 0x100:
        func_0020D6D0();
        break;
    case 0x20:
        temp_v0 = D_003EE4F0.f11C + 1;
        rate = 3.0f;
        full = 100.0f;
        frames = (f32)temp_v0;
        zero = 0.0f;
        var_f3 = full - frames * rate;
        D_003EE4F0.f11C = temp_v0;
        if (var_f3 < zero) {
            var_f3 = zero;
        }
        factor = 0.01f;
        var_f3 = var_f3 * factor;
        D_003DD270.f10 = (f32) (var_f3 * 256.0f);
        D_003DD270.f14 = (f32) (var_f3 * 224.0f);
        func_0019FAE8(0);
        func_00192E70(0x6E);
        if (D_003EE4F0.f11C == 0x3C) {
            sp0.v = vec_words(D_003EE4F0.fC, 0, 0, 0);
            D_003EE4F0.f114 = (f32) D_00535250;
            func_00192E70(0);
            func_0019F960();
            func_0020C920(sp0.w[0], (s128) 0);
        }
        break;
    case 0x40:
        func_00223480((s32) (void *)D_00513468);
        break;
    case 0x200:
        func_00223480((s32) (void *)D_00513488);
        if (((u32) D_003B20E4[0] >> 2) & 3) {
            func_00223480((s32) (void *)D_005134B0);
        }
        if (M2C_FIELD(func_00223810(0), s32 *, 0x14) == 1) {
            func_0025CE78();
        }
        break;
    case 0x10:
        break;
    }
    func_0020D3F8();
}
