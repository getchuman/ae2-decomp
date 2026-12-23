#include "common.h"

void func_001945A0(s128);
void func_001A3BC0(s32, s32);
s128 func_002EFAB8(void);
void func_0031EE38(s32);
extern s32 D_00534618;
extern s32 D_00535C38;

void func_0031AA80(void) {
    func_001945A0(func_002EFAB8());
    func_0031EE38(D_00535C38);
    if (D_00535C38 != 0) {
        func_001A3BC0(D_00535C38, D_00534618);
    }
}
