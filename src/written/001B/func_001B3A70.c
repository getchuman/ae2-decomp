#include "common.h"
#include "mmi.h"

void func_0018EDB8(s32);
s32 func_0018F518(s128);
void func_0018F590(s32, s128);
void func_0018F720(s32, s128, f32);
void func_0018F778(s32, f32);
void func_0018F870(s32, s128);
void func_0018F938(s32, s128);
void func_0018FAC8(s32, s128);
void func_0019EA20(s32, s32);
void func_001A0C10(s32, s32, s32, s32);
void func_001B58B0(s32);
s32 func_001B79C0(s32);
s32 func_001B8390(s32, s32, s32);
s32 func_001B83F8(s32);
s32 func_001C6CF0(s128);
void func_001C9D38(s32, s32, s128);
void func_001C9F70(void);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_0026EDD0(void);
void func_00279DF0(void);
s32 func_003459C0(s128, s128, s128);
void func_003516C8(void);
s32 func_003518C8(s32, s128, s128, s128);
s32 func_003519E0(s32, s128, s128);

typedef struct { s64 a, b; } Pair;

typedef struct {
    s32 f0, id, f8, fC, f10;
    f32 f14, f18;
    s32 f1C, f20, f24;
    u8 gap[8];
    Pair box;
    s128 f40;
    s32 f50;
} Scene;

typedef struct {
    u8 pad[0x11]; s8 check;
    u8 p12[0x66]; s32 f78, f7C;
    u8 p80[0x44]; f32 fC4;
    u8 pC8[4]; s8 fCC;
} World;

typedef struct {
    u8 pad[0x2C];
    s32 f2C, f30;
    s16 f34, f36;
} Display;

extern World D_003B20A0;
extern Display D_003E0570;
extern Scene D_0053EE00;
extern s32 D_00536440, D_00536438;
extern s128 D_004FB260, D_004FB270, D_004FB280, D_004FB290;
extern s128 D_004FB2A0, D_004FB2B0, D_004FB2C0, D_004FB2D0, D_004FB2E0;

void func_0018EA20(s32);
void func_0019D740(void);
void func_0019D7A0(s32, s32);
s128 func_001AD390(s128, s128, s128, s128);
void func_001B3400(void);
void func_001B3750(void);
s32 func_001B3A18(s32);
void func_001B3FA0(void);
s32 func_001BB198(s32);
s32 func_001BB1D8(s32);
f32 func_001BD330(void);
f32 func_001BD340(s32);
s32 func_001BD358(s32, f32);
s32 func_001BD3D0(s32, s32, f32);
void func_001BD458(s32, f32);
Pair func_001BD4C0(void *, f32, f32, f32);
s32 func_001C6808(s32);
void func_0026CA50(void *, f32);
void func_0026CBF0(void *, f32);
void func_0026CAD8(void *, s128);
s32 func_00270608(s32, s32, f32);

void func_001B3A70(void) {
    /* Match the retail registers for the display writes and float argument. */
    register Display *display __asm__("$2");
    register f32 amountArg __asm__("$f12");
    s32 id;
    s32 choice;
    f32 amount;

    D_0053EE00.f8 = func_001BB198(D_0053EE00.id);
    D_0053EE00.f10 = func_001BB1D8(D_0053EE00.id);
    D_0053EE00.f50 = 0;
    D_0053EE00.f40 = 0;
    D_0053EE00.fC = func_001B3A18(D_0053EE00.id);
    if (D_003B20A0.fCC) {
        D_0053EE00.fC = 0;
    }
    if (D_0053EE00.fC == D_0053EE00.f10 && !func_001C6808(D_0053EE00.id)) {
        display = &D_003E0570;
        display->f36 = 0;
    } else {
        display = &D_003E0570;
        display->f36 = 0x500;
    }
    display->f34 = 0;
    /* Keep the display address live until both halfword stores. */
    __asm__ volatile("" : : "r"(display));
    D_0053EE00.f1C = D_003E0570.f2C = D_0053EE00.fC * 10 + 0x5B;
    func_001C9F70();
    func_00279DF0();
    func_0018EDB8(1);
    D_003B20A0.f7C = 0x72;
    D_003B20A0.f78 = 0x20;
    func_001A0C10(0, 0, 0, 0);
    func_001B58B0(0x80072);
    func_0019EA20(0x72, 0);
    if (D_003B20A0.fCC) {
        amount = func_001BD330();
        D_0053EE00.f14 = func_001BD340(D_0053EE00.id);
        D_0053EE00.f18 = amount;
        D_0053EE00.f20 = func_001BD358(D_0053EE00.id, amount);
        id = D_0053EE00.id;
        amountArg = amount;
        /* Match the argument setup before the call delay slot. */
        __asm__ volatile("" : "+f"(amountArg));
        D_0053EE00.f24 = func_001BD3D0(id, D_0053EE00.f20, amountArg);
    }
    if (D_003B20A0.check) {
        if (D_003B20A0.fCC) {
            choice = D_0053EE00.f20 == 0 && (u32)(D_0053EE00.f24 - 1) < 2;
        } else {
            choice = D_0053EE00.fC == D_0053EE00.f10;
        }
        func_001B8390(1, choice ? 0x25 : 0x24, 0);
        func_001B83F8(1);
    }
    func_003516C8();
    func_003518C8(1, D_004FB260, vec_set(1.0f, -1.0f, 1.0f, 0.0f), vec_set(0.4f, 0.4f, 0.4f, 0.0f));
    func_003519E0(3, D_004FB270, vec_set(0.8f, 0.8f, 0.8f, 1.0f));
    func_001B3750();
    D_00536440 = func_0018F518(D_004FB280);
    func_0018F778(D_00536440, 1.0f);
    func_0018F590(D_00536440, D_004FB290);
    func_0018F720(D_00536440, D_004FB2A0, 1.0f);
    func_0018F938(D_00536440, vec_set(35.28f, 0.0f, -84.79f, 1.0f));
    func_0018FAC8(D_00536440, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    func_0018F870(D_00536440, vec_set(-0.3f, 0.0f, 0.6f, 0.0f));
    func_001D3BC0();
    func_001D29B8(0);
    func_0026EDD0();
    func_001B3FA0();
    func_001B3400();
    D_00536438 = low_word(func_001AD390(D_004FB2B0, vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_words(5, 0, 0, 0)));
    func_00270608(D_00536438, 0, 0.0f);
    func_001C6CF0(D_004FB2C0);
    if (D_0053EE00.id == 0x17) {
        func_0018EA20(8);
    }
    if (D_003B20A0.fCC) {
        D_0053EE00.box = func_001BD4C0(&D_0053EE00.box, 0.7f - D_003B20A0.fC4 * 0.4f, 0.47f, func_001BD330());
        func_0026CA50(&D_0053EE00.box, 1.0f);
        func_0026CBF0(&D_0053EE00.box, D_003B20A0.fC4 * 0.07421875f);
        func_0026CAD8(&D_0053EE00.box, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_001BD458(D_0053EE00.id, D_0053EE00.f18);
    }
    if (D_003B20A0.fCC) {
        func_0019D740();
    } else {
        func_0019D7A0(D_0053EE00.id, 0);
    }
    func_001C9D38(0xC, 0x14, 0);
    func_003459C0(D_004FB2D0, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(60.0f, 0.0f, -100.0f, 0.0f));
    func_003459C0(D_004FB2E0, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(60.0f, 0.0f, -100.0f, 0.0f));
    func_001B79C0(2);
}
