#include "common.h"

extern struct {
    u8 pad[0x11];
    s8 sound;
    u8 pad12[0xBA];
    s8 active;
} D_003B20A0;
extern struct {
    s32 state;
    s32 stage;
    s32 target;
    s32 count;
} D_0053EE00;
extern u8 D_0053EE30[];

s32 func_001C72A8(void);
void func_001B8488(s32);
void func_001B82B8(s32);
void func_0018DB10(s32);
s32 func_00249F10(void *);
void func_0026CD08(void *);
void func_0027A050(void);
void func_0018EE60(void);
void func_001D3BF0(void);
void func_001B34E0(void);
void func_0019EA20(s32, s32);
void func_001B5A78(s32);
void func_001C9F70(void);

void func_001B4D20(void) {
    func_001C72A8();
    if (D_003B20A0.sound) {
        func_001B8488(1);
        func_001B82B8(1);
    }
    if (!D_003B20A0.active) {
        switch (D_0053EE00.stage) {
        case 6:
            func_0018DB10(2);
            break;
        case 11:
            func_0018DB10(4);
            break;
        case 15:
            func_0018DB10(5);
            break;
        case 19:
            func_0018DB10(7);
            break;
        case 23:
            func_0018DB10(8);
            break;
        case 26:
            func_0018DB10(10);
            break;
        case 9:
            if (D_0053EE00.count == D_0053EE00.target) {
                func_0018DB10(3);
            }
            break;
        case 16:
            if (D_0053EE00.count == D_0053EE00.target) {
                func_0018DB10(6);
            }
            break;
        case 24:
            if (D_0053EE00.count == D_0053EE00.target) {
                func_0018DB10(9);
            }
            break;
        }
    }
    if (D_003B20A0.active) {
        if (func_00249F10(D_0053EE30)) {
            func_0026CD08(D_0053EE30);
        }
        D_003B20A0.active = 0;
    }
    func_0027A050();
    func_0018EE60();
    func_001D3BF0();
    func_001B34E0();
    func_0019EA20(0x72, 3);
    func_001B5A78(0xC0072);
    func_001C9F70();
}
