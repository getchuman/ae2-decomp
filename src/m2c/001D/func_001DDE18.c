#include "common.h"

void func_001A3BC0(s32, s32);
extern s32 D_0053479C;
extern s32 D_0053655C;
extern s32 D_00536560;

void func_001DDE18(void) {
    s32 temp_v0;

    temp_v0 = D_00536560 - 1;
    D_00536560 = temp_v0;
    if (temp_v0 == 0) {
        func_001A3BC0(D_0053655C, D_0053479C);
    }
}
