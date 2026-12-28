#include "common.h"
#include "m2c_macros.h"

void func_00192BD8(s128);
void func_00192C18(s128, s32);
s32 func_00192D80(s128, s128);
void func_0019BB68(s32);
void func_001A0C10(s32, s32, s32, s32);
void func_001B50F0(void);
void func_001B58B0(s32);
void func_001B95D8(void);
void func_001BE118(void);
void func_001BE2B8(s32);
void func_001C43C0(s32);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001DB7B8(void);
void func_00209B30(s32);
void func_0023B0D8(void);
void func_00279DF0(void);
void func_00281C30(void);
void func_002C34C0(s32);
void func_00350938(void);
void func_00350950(void);
void func_00350968(s32);
void func_00352430(void);
s32 func_00392EC4(s32, s32, s32);
extern M2C_UNK D_003B02A0[];
typedef struct { u8 p0[0x11]; s8 f11; u8 p1[0x3]; s8 f15; u8 p2[0x62]; s32 f78; s32 f7C; u8 p3[0x4D]; s8 fCD; } T003B20A0;
extern T003B20A0 D_003B20A0;
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x8]; } T003E0660;
extern T003E0660 D_003E0660;
extern s8 D_003E1830[];
extern M2C_UNK D_003E2030[];
extern s128 D_00500F40;
extern s128 D_00500F50;
extern s128 D_00500F60;
extern s32 D_0053479C;
extern s8 D_00534F01;
extern M2C_UNK D_00534F08;
extern s32 D_005364B0;
typedef struct { s32 f0; s32 f4; u8 p0[0x8]; s32 f10; u8 p1[0x10]; s32 f24; } T0054A8D0;
extern T0054A8D0 D_0054A8D0;

void func_001BDE60(void) {
    s32 total = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        total += M2C_FIELD((void *) D_003E2030 + i * 0x8E8, s32 *, 0);
    }
    D_00534F01 = total > 0;
    D_003B20A0.f78 = 0x1F;
    func_001A0C10(0xFF, 0xFF, 0xFF, 0x80);
    func_00392EC4((s32) (void *)&D_0054A8D0, 0, 0x90);
    D_0054A8D0.f4 = -1;
    D_0054A8D0.f10 = 0;
    D_0054A8D0.f0 = D_005364B0 % 5 < 4;
    D_0054A8D0.f24 = 0;
    if (D_005364B0 == 2) {
        func_0019BB68(0x70);
        D_003B20A0.f7C = 0x70;
    } else if (D_005364B0 == 3 || D_005364B0 == 8) {
        func_0019BB68(0x6F);
        D_003B20A0.f7C = 0x6F;
    } else {
        func_0019BB68(0x6E);
        D_003B20A0.f7C = 0x6E;
    }
    if (D_0054A8D0.f0 == 1) {
        func_00279DF0();
    }
    func_001B58B0(D_003B20A0.f7C | 0x80000);
    D_003B20A0.f11 = 1;
    if (D_0054A8D0.f0 == 1) {
        if (D_003E1830[0] != 0 && !(M2C_FIELD(&D_00534F08, s32 *, 0)++ & 1)) {
            s32 old = D_003E0660.f4;

            D_003E0660.f4 = 3;
            func_001BE118();
            D_003E0660.f4 = old;
        } else {
            func_001BE118();
        }
        func_00281C30();
        func_00352430();
    }
    func_00192C18(D_00500F40, D_0053479C);
    func_00350938();
    func_00350968(0x10000000);
    func_00192C18(D_00500F50, D_0053479C);
    func_00350950();
    D_003B20A0.f15 = 1;
    if (D_003B20A0.fCD == 0) {
        func_001B50F0();
    }
    func_0023B0D8();
    if (D_0054A8D0.f0 == 1) {
        s128 name = M2C_FIELD(((void *)D_003B02A0 + (D_003B20A0.f7C << 6)), s128 *, 0);

        func_00192BD8(name);
        func_001D3BC0();
        func_001D29B8(func_00192D80(name, D_00500F60));
        func_001DB7B8();
        func_00209B30(1);
        func_001B95D8();
        func_001C43C0(D_005364B0);
    }
    func_002C34C0(0);
    func_001BE2B8(0);
}
