#include "common.h"

void func_0018A4D0(s32);
void func_00192C58(s128);
void func_00192E70(s32);
void func_0019F960(void);
void func_001B5A78(s32);
void func_001C4510(void);
void func_001C77E8(void);
void func_001C9F70(void);
void func_001D3BF0(void);
void func_001DB7F0(void);
void func_00209B58(void);
void func_0027A050(void);
void func_00350980(s32);
void func_00352470(void);

extern s128 D_003B02A0[][4];
extern s32 D_003B211C[];
extern struct { void (*stop)(void); u8 pad[12]; } D_003EC344[];
extern s128 D_00500FB0[];
extern s128 D_00500FC0[];
extern s32 D_005364B0;
extern s32 D_0054A8D0[];
extern s32 D_0054A960[];

void func_001BE170(void) {
    s32 i;

    D_003EC344[D_0054A8D0[1]].stop();
    for (i = 0; i < 5; i++) {
        if (D_0054A960[i]) {
            func_0018A4D0(D_0054A960[i]);
            D_0054A960[i] = 0;
        }
    }
    func_001C9F70();
    func_00192C58(D_00500FB0[0]);
    func_00350980(0x10000000);
    func_00192C58(D_00500FC0[0]);
    if (D_0054A8D0[0] == 1) {
        func_001C4510();
        func_00209B58();
        func_001DB7F0();
        func_001D3BF0();
        func_0027A050();
        func_00352470();
        func_00192C58(D_003B02A0[D_003B211C[0]][0]);
    }
    func_001B5A78(0x80000);
    func_001C77E8();
    func_00192E70(0);
    func_0019F960();
    D_005364B0 = (s32) (D_005364B0 + 1) % 10;
}
