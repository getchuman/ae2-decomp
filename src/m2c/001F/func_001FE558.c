#include "common.h"

void func_001284E8(s32);
s32 func_00129A00(s32);
void func_00129DC0(s32);
s32 func_0012BC40(s32);
extern s32 D_005365B0;
extern s32 D_005365B4;

void func_001FE558(s32 arg0, s32 arg1) {
    func_001284E8(D_005365B0);
    func_00129DC0(D_005365B4);
    D_005365B0 = func_00129A00(arg0);
    D_005365B4 = func_0012BC40(arg1);
}
