#include "common.h"
#include "mmi.h"

void func_00182DE8(s32);
s32 func_00182E98(void *);
void func_00183428(void);
void func_0018EDB8(s32);
s32 func_0018F518(s128);
void func_0018F590(s32, s128);
void func_0018F720(s32, s128, f32);
void func_0018F778(s32, f32);
void func_0018F870(s32, s128);
void func_0018F938(s32, s128);
void func_0018FAC8(s32, s128);
void func_00193A08(s32, s32);
s32 func_0019E3F8(void);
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

typedef struct { u8 pad[0x11]; s8 check; u8 p12[0x66]; s32 f78, f7C; } World;
extern World D_003B20A0;
extern void *D_003B5DD0[];
extern s8 D_003E06B8[];
extern s128 D_004F79F0;
extern s128 D_004F7A00;
extern s128 D_004F7A10;
extern s128 D_004F7A20;
extern s128 D_004F7A30;
extern s128 D_004F7A40;
extern s128 D_004F7A50;
extern s128 D_004F7A60;
extern s128 D_004F7A70;
extern s128 D_004F7A80;
extern s128 D_004F7A90;
extern s128 D_004F7AA0;

typedef struct {
    u8 pad[0x64];
    s32 f64, f68, f6C, f70;
    f32 f74;
    s32 f78, f7C, f80, f84, f88, f8C, f90, f94, f98;
} Event;
extern Event D_005368D0;

void func_001839B0(void) {
    s32 index;
    s32 primary;
    s32 secondary;

    func_001C9F70();
    func_00279DF0();
    func_0018EDB8(2);
    D_003B20A0.f7C = 0x72;
    D_003B20A0.f78 = 0x20;
    func_001A0C10(0, 0, 0, 0);
    func_001B58B0(0x80072);
    func_0019EA20(0x72, 0);
    if (D_003B20A0.check != 0) {
        func_001B8390(1, 0x26, 0);
        func_001B83F8(1);
    }
    func_00193A08(1, D_003B20A0.f7C);
    func_001D3BC0();
    func_001D29B8(0);
    func_0026EDD0();
    func_00182DE8(0);
    index = func_0019E3F8();
    D_005368D0.f8C = (s32) (D_003E06B8[index] != 0);
    func_00182E98(D_003B5DD0[index]);
    func_00183428();
    D_005368D0.f68 = 0;
    D_005368D0.f64 = 0x32;
    D_005368D0.f6C = 0;
    D_005368D0.f70 = 0;
    D_005368D0.f74 = 1.0f;
    D_005368D0.f78 = 0;
    D_005368D0.f98 = 0;
    D_005368D0.f88 = 0;
    D_005368D0.f84 = 0;
    primary = func_0018F518(D_004F79F0);
    D_005368D0.f80 = primary;
    func_0018F590(primary, D_004F7A00);
    func_0018F778(D_005368D0.f80, 0.0f);
    func_0018F720(D_005368D0.f80, D_004F7A10, 1.0f);
    func_0018F938(D_005368D0.f80, vec_set(40.0f, 0.0f, -90.0f, 1.0f));
    func_0018FAC8(D_005368D0.f80, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    func_0018F870(D_005368D0.f80, vec_set(-0.4f, 0.0f, 0.6f, 0.0f));
    if (index >= 6 && index != 0xC) {
        secondary = func_0018F518(D_004F7A20);
        D_005368D0.f7C = secondary;
        func_0018F590(secondary, D_004F7A30);
        func_0018F778(D_005368D0.f7C, 1.0f);
        func_0018F720(D_005368D0.f7C, D_004F7A40, 1.0f);
        func_0018F938(D_005368D0.f7C, vec_set(56.0f, 0.0f, -78.26f, 1.0f));
        func_0018FAC8(D_005368D0.f7C, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
        func_0018F870(D_005368D0.f7C, vec_set(-0.9f, 0.0f, 0.2f, 0.0f));
    } else {
        D_005368D0.f7C = -1;
    }
    func_001C6CF0(D_004F7A50);
    func_003459C0(D_004F7A60, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(60.0f, 0.0f, -100.0f, 0.0f));
    func_003459C0(D_004F7A70, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(60.0f, 0.0f, -100.0f, 0.0f));
    func_003459C0(D_004F7A80, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    func_003516C8();
    func_003518C8(1, D_004F7A90, vec_set(1.0f, -1.0f, 1.0f, 0.0f), vec_set(0.4f, 0.4f, 0.4f, 0.0f));
    func_003519E0(3, D_004F7AA0, vec_set(0.8f, 0.8f, 0.8f, 1.0f));
    func_001C9D38(0xC, 0x19, (s128) 0);
    func_001B79C0(2);
    D_005368D0.f90 = 0;
}
