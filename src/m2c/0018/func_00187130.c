#include "common.h"

void func_00192C58(s128);
void func_001B5A78(s32);
s32 func_001B7D80(s32);
void func_001B7DA0(s32, s128);
extern s128 D_004F7C30[];
extern s128 D_004F7C40[];
extern s128 D_004F7C50[];

void func_00187130(void) {
    func_001B7DA0(4, D_004F7C30[0]);
    func_001B7D80(4);
    func_001B7DA0(4, D_004F7C40[0]);
    func_00192C58(D_004F7C50[0]);
    func_001B5A78(0x8006E);
}
