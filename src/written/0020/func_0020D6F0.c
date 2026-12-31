#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_003DD270.h"
#include "globals/D_003EE4F0.h"
#include "game.h"
#include "version.h"

void func_00192E70(s32);
void func_0019F960(void);
void projection_update(s32);
void func_0020C920(s32, s128);
void func_0020CDC8(void);
void func_0020D048(void);
void func_0020D3F8(void);
void func_0020D6C0(void);
void func_0020D6C8(void);
void func_0020D6D0(void);
void debug_printf(s32, ...);
void *pad_data(s32);
void func_00257668(void);
void editor_make(void);

extern M2C_UNK D_00513468[];
extern M2C_UNK D_00513488[];
extern M2C_UNK D_005134B0[];
extern f32 D_00535250;

void func_0020D6F0(void) {
    union { s128 v; s32 w[4]; } sp0;
    f32 frames;
    f32 rate;
    f32 zero;
    f32 full;
    f32 factor;
    s32 temp_v0;

    switch (D_003EE4F0.unk8) {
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
        temp_v0 = D_003EE4F0.unk11C + 1;
        rate = 3.0f;
        full = 100.0f;
        frames = (f32)temp_v0;
        zero = 0.0f;
        frames = full - (frames * rate);
        D_003EE4F0.unk11C = temp_v0;
        if (frames < zero) {
        frames = zero;
        }
        factor = 0.01f;
        frames = frames * factor;
        D_003DD270.unk10 = (f32) (frames * 256.0f);
        D_003DD270.unk14 = (f32) (frames * (SCREEN_HEIGHT / 2));
        projection_update(0);
        func_00192E70(0x6E);
        if (D_003EE4F0.unk11C == 0x3C) {
            sp0.v = vec_words(D_003EE4F0.unkC, 0, 0, 0);
            D_003EE4F0.unk114 = (f32) D_00535250;
            func_00192E70(0);
            func_0019F960();
            func_0020C920(sp0.w[0], (s128) 0);
        }
        break;
    case 0x40:
        debug_printf((s32) (void *)D_00513468);
        break;
    case 0x200:
        debug_printf((s32) (void *)D_00513488);
        if (((u32) D_003B20A0.frame >> 2) & 3) {
            debug_printf((s32) (void *)D_005134B0);
        }
        if (M2C_FIELD(pad_data(0), s32 *, 0x14) == 1) {
            editor_make();
        }
        break;
    case 0x10:
        break;
    }
    func_0020D3F8();
}
