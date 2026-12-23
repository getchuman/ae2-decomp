#include "common.h"

void func_001A3BC0(s32, s32);
extern s32 D_0053479C;
extern s32 D_00535F68;
extern s32 D_00535F6C;

void func_00352470(void) {
    if (D_00535F6C != 0) {
        func_001A3BC0(D_00535F6C, D_0053479C);
        D_00535F6C = 0;
    }
    D_00535F68 = 0;
}
