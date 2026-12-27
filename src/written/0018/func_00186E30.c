#include "common.h"

extern s8 D_003B20B1[];
extern s128 D_004F7C10[];
extern s128 D_004F7C20[];
extern s8 D_00534448;
extern s32 D_00536308;
extern s32 D_00536314;
typedef struct { s64 lo, hi; } Handle;
extern Handle D_00536990;

void func_001B5228(void);
void func_001B5270(void);
void func_001B50B8(void);
void func_0019C0F0(void);
void func_0019E018(void);
void func_001B7DA0(s32, s128);
s32 func_001B7D60(s32, s32);
void func_001B7288(s32, s32);
void func_001BE118(void);
void func_001B58B0(s32);
void func_00192BD8(s128);
Handle func_00221158(s32);
void func_00187190(void);

void func_00186E30(void) {
    func_001B5228();
    func_001B5270();
    func_001B50B8();
    func_0019C0F0();
    if (D_003B20B1[0]) {
        func_0019E018();
    }
    func_001B7DA0(4, D_004F7C10[0]);
    func_001B7D60(4, 0);
    func_001B7288(0x7F, 0x7F);
    if (D_00534448 == 0) {
        func_001BE118();
        func_001B58B0(0x8006E);
        func_00192BD8(D_004F7C20[0]);
        D_00534448 = 1;
        D_00536314 = 2;
        D_00536308 = 0x20B4;
        D_00536990 = func_00221158(0x1112);
    } else {
        func_00187190();
    }
}
