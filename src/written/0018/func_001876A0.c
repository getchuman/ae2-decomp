#include "common.h"

void func_001873E8(void);
void func_00187620(void);
void func_00187628(void);
void func_00187DC8(void);
s32 func_0036D3E0(s32);
s32 sceCdInit(s32);

void func_001876A0(s32 mode) {
    func_00187628();
    sceCdInit(mode);
    func_001873E8();
    func_00187DC8();
    func_0036D3E0((s32) func_00187620);
}
