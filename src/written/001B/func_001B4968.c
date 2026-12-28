#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
void func_0018F4A0(void);
void func_0018F4E0(void);
void func_0018F5F0(s32, s128, s32);
void func_0018F720(s32, s128, f32);
void func_00193DB0(void);
s128 func_001A41B0(s32);
void func_001B2C78(s32, s32);
void func_001B2DF8(void);
void func_001B3FD8(void);
void func_001B41C0(s32, s32);
void func_001B4EE8(void);
void func_001B5008(void);
s32 func_001B79C0(s32);
s32 func_001C6EF0(s32);
void func_001C9D38(s32, s32, s128);
void func_0026CA90(void *, f32);
s128 func_0027A148(s32);
void func_00345E80(s32);
void func_003489A8(void);
void func_00353398(s32);

extern s64 D_003E01C0[];
extern u8 D_003E0570[];
typedef struct { s32 f0, f4, f8, fC; } Pair;
extern Pair D_004FAF70[];
extern s128 D_004FB330;
extern s128 D_004FB340;
extern s32 D_0053643C;
extern s32 D_00536440;
typedef struct { s32 f0; u8 p0[0x8]; s32 fC; u8 p1[0xC]; s32 f1C; u8 p2[0x8]; s32 f28; u8 p3[0x28]; s32 f54; s32 f58; } T0053EE00;
extern T0053EE00 D_0053EE00;

void func_001B4968(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    /* Matching device. Keep the address calculations for the two lookups
       separate so the second pointer survives the first call. */
    register Pair *base __asm__("$17");
    u32 offset;
    Pair *first;
    Pair *second;
    s32 index;
    s32 temp_v0;
    Sprite *sprite;
    s32 temp_v1;
    s32 selection;

    func_001B3FD8();
    func_001B41C0((s32) (void *)D_003E0570, 0);
    func_001B41C0((s32) ((void *)D_003E0570 + 0x50), 0x25);
    for (index = 0; index < D_0053EE00.fC; index++) {
        temp_v0 = random_below(3);
        selection = 0x1141;
        /* Keep the default selection ahead of the conditional move. */
        __asm__ volatile("" : "+r"(selection));
        if (temp_v0 != 0) {
            selection = ((temp_v0 ^ 1) == 0) ? 0x1142 : 0x1143;
        }
        temp_a0 = D_0053643C + (index * 0x50);
        func_001B41C0(temp_a0, selection);
    }
    sprite = func_0018A3F8(2);
    set_colors(sprite, color_set(69.0f, 164.0f, 0.0f, 53.0f));
    sprite->unk8 = 1;
    sprite->unk4 = 1;
    func_001B2DF8();
    func_0018F4A0();
    func_0018F4E0();
    if (D_003B20A0.unkCC != 0) {
        func_001B5008();
    }
    temp_a0_2 = D_0053EE00.f1C;
    temp_v1 = D_0053EE00.f0;
    if (temp_v1 == (temp_a0_2 - 0x14)) {
        func_0018F5F0(D_00536440, D_004FB330, 6);
        func_0018F720(D_00536440, D_004FB340, 1.0f);
    }
    if (D_0053EE00.f0 == D_0053EE00.f1C) {
        index = D_0053EE00.f54;
        offset = index * 0x10;
        base = D_004FAF70;
        first = (Pair *)(offset + (u32)base);
        __asm__("" : "+r"(base));
        second = (Pair *)(offset + (u32)base);
        __asm__("" : "+r"(first), "+r"(second));
        func_0018F5F0(D_00536440, func_001A41B0(first->f0), 3);
        func_0018F720(D_00536440, func_001A41B0(second->f8), 1.0f);
        func_001B2C78(index, 0);
        func_001C6EF0(D_0053EE00.f58);
    }
    func_0027A148(5);
    func_0027A148(4);
    func_00345E80(1);
    func_003489A8();
    func_00353398(0);
    func_00345E80(6);
    func_00353398(1);
    func_00193DB0();
    if (D_0053EE00.f0 >= 0xB5 && !D_0053EE00.f28 &&
        ((D_003E01C0[0] & (0xC010LL << 31)) || D_0053EE00.f0 >= 0x3A7)) {
        func_001B79C0(2);
        D_0053EE00.f28 = 0x19;
    }
    if (D_0053EE00.f28 == 0x19) {
        func_001C9D38(0xB, 0x19, vec_words(1, 0, 0, 0));
        if (D_003B20A0.unkCC != 0) {
            func_0026CA90((void *)&D_0053EE00 + 0x30, 0.0f);
        }
    }
    if (D_0053EE00.f28 != 0) {
        if (--D_0053EE00.f28 <= 0) {
            func_001B4EE8();
            return;
        }
    }
    D_0053EE00.f0 = (s32) (D_0053EE00.f0 + 1);
}
