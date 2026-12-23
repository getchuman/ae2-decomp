#include "common.h"

void func_0019F088(s32);
void func_001B2550(s32);
void func_001D9FA0(void);
extern s32 D_00534FB8;
extern s32 D_00534FC0;

void func_001DA170(void) {
    func_001D9FA0();
    func_001B2550(D_00534FB8);
    if (D_00534FC0 != -1) {
        func_0019F088(D_00534FC0);
        D_00534FC0 = -1;
    }
}
