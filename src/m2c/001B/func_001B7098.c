#include "common.h"

void func_001B7620(void);
void func_001B7BA8(void);
void *func_001B8330(void);
void func_0037C3A8(void);
s8 func_0039CB30(s32);
extern s32 D_00534E70;

void func_001B7098(void) {
    func_001B8330();
    func_001B7BA8();
    func_001B7620();
    func_0037C3A8();
    if (D_00534E70 < 0) {
        goto block_2;
    }
    func_0039CB30(D_00534E70);
    D_00534E70 = -1;
block_2:
    return;
}
