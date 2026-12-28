#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0020C920(s32, s128);
void func_0020CAF0(void);
void func_0020CD80(void);
void func_0020D310(s32);
void func_0020D330(f32, f32);
void func_0020D6D0(void);
void func_0020D9E8(void);
s32 func_00223810(s32);
s32 func_00225948(void);
void func_00229690(s128, s128);

typedef struct { u8 p0[0x10]; s32 f10; u8 p1[0x20]; f32 f34; u8 p2[0x8]; s128 f40; s128 f50; u8 p3[0xB0]; s32 f110; f32 f114; u8 p4[0xC]; s32 f124; } T003EE4F0;
extern T003EE4F0 D_003EE4F0;
extern f32 D_00535250;
extern f32 D_00535254;
extern s128 D_00554CC0;
typedef struct { s128 f0; s128 f10; } T00554CD0;
extern T00554CD0 D_00554CD0;

void func_0020CDC8(void) {

    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    /* Matching device: keep both directions of the selection change in v0. */
    register s32 selection __asm__("$2");
    T003EE4F0 *state;

    func_0020CD80();
    func_00229690(D_003EE4F0.f50, D_003EE4F0.f40);
    if (D_003EE4F0.f110 < 0xA) {
        D_003EE4F0.f114 = (f32) D_00535254;
    } else {
        D_003EE4F0.f114 = (f32) D_00535250;
        func_0020D310(1);
        D_00554CC0 = vec_set(151.0f, 62.0f, 0.0f, 0.0f);
        if (D_003EE4F0.f124 == 0) {
            func_00225948();
        }
        state = &D_003EE4F0;
        if (M2C_FIELD(func_00223810(0), s32 *, 8) == 1) {
            selection = state->f10;
            selection -= (selection > 0);
            goto block_9;
        }
        if (M2C_FIELD(func_00223810(0), s32 *, 0xC) == 1) {
            selection = state->f10;
            selection += (selection < 1);
        block_9:
            state->f10 = selection;
        }

        D_00554CD0.f0 = vec_set(189.0f, 152.0f, 0.0f, 0.0f);
        D_00554CD0.f10 = vec_set(199.0f, 168.0f, 2.0f, 0.0f);
        switch (state->f10) {
        case 0:
            func_0020D330(182.0f, 355.0f);
            break;
        case 1:
            func_0020D330(182.0f, 392.0f);
            break;
        }
        D_003EE4F0.f34 = (f32) (D_003EE4F0.f34 + 0.00089759782f);
        func_0020CAF0();
        temp_v0 = M2C_FIELD(func_00223810(0), s32 *, 0x14);
        if (temp_v0 == 1) {
            temp_s0 = state->f10;
            switch (temp_s0) {
            case 0:
                temp_v0_2 = func_00225948();
                switch (temp_v0_2) {
                default:
                    /* Matching device: keep this exit separate from the case epilogues. */
                    __asm__ volatile("");
                    return;
                case 0x205A:
                    func_0020C920(0x20, vec_words(2, temp_s0, temp_s0, temp_s0));
                    break;
                case 0x205B:
                    func_0020C920(0x80, (s128) 0);
                    break;
                }
                break;
            case 1:
                func_0020D9E8();
                func_0020D6D0();
            }
        }
    }
}
