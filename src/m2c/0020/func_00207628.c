#include "common.h"

void func_001A3BC0(s32, s32);
extern s32 D_0053479C;
extern s32 D_0053660C;
extern s32 D_00536610;

void func_00207628(void) {
    if (D_0053660C != 0) {
        func_001A3BC0(D_0053660C, D_0053479C);
    }
    func_001A3BC0(D_00536610, D_0053479C);
}
