#include "common.h"
#include "m2c_macros.h"

void func_00192C58(s128);
void func_00193E90(s32);
void func_0019C1A8(s128);
s128 func_0019E8B0(s32);
void func_001A3BC0(s32, s32);
void func_001B5A78(s32);
void func_001B7B80(void);
s32 func_001B7D38(s32);
s32 func_001B7D80(s32);
void func_001B82B8(s32);
void func_001B8488(s32);
void func_001D3BF0(void);
void func_001DA120(void);
void func_001DAA38(void);
void func_00200048(void);
void func_0022C4F8(void);
void func_00238510(void);
void func_0027A068(s32);
void func_002EEE40(void);
void func_002F0618(void);
void func_002F7E30(void);
void func_002F8CD0(void);
void func_002F9018(void);
void func_00352470(void);
typedef struct { u8 p0[0x7C]; s32 f7C; u8 p1[0x54]; s8 fD4; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s128 D_00522170;
extern s128 D_00522180;
extern s128 D_00522190;
extern s128 D_005221A0;
extern s128 D_005221B0;
extern s128 D_005221C0;
extern s32 D_0053479C;
extern void *D_00535A80;

void func_002F8978(void) {
    s32 temp_v0;

    D_003B20A0.fD4 = 0;
    if (M2C_FIELD(D_00535A80, s32 *, 0x78) != 0) {
        temp_v0 = M2C_FIELD(D_00535A80, s32 *, 0x68);
        M2C_FIELD(D_00535A80, s32 *, 0x78) = 2;
        switch (temp_v0) {
        case 1:
        case 2:
        case 3:
            func_002F7E30();
            break;
        case 4:
        case 5:
        case 6:
            func_002F0618();
            break;
        case 7:
        case 8:
        case 9:
        case 10:
            func_002F9018();
            break;
        case 11:
        case 12:
        case 13:
            func_002EEE40();
            break;
        }
        func_002F8CD0();
    }
    func_001B7B80();
    func_001B8488(1);
    func_001B82B8(1);
    if (func_001B7D38(5) != 0) {
        func_001B7D80(5);
    }
    if (D_00535A80 != NULL) {
        func_001A3BC0((s32) D_00535A80, D_0053479C);
    }
    func_001DA120();
    func_001DAA38();
    func_00200048();
    func_001D3BF0();
    func_0027A068(0x100000);
    func_00238510();
    func_0022C4F8();
    func_00193E90(1);
    func_00352470();
    func_00192C58(func_0019E8B0(D_003B20A0.f7C));
    func_00192C58(D_00522170);
    func_00192C58(D_00522180);
    func_001B5A78(0x1C0000);
    func_0019C1A8(D_00522190);
    func_0019C1A8(D_005221A0);
    func_0019C1A8(D_005221B0);
    func_0019C1A8(D_005221C0);
}
