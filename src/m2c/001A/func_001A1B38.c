#include "common.h"

void func_001A3BC0(s32, s32);
extern s32 D_00534748;
extern s32 D_0053479C;

void func_001A1B38(void) {
    if (D_00534748 != 0) {
        func_001A3BC0(D_00534748, D_0053479C);
        D_00534748 = 0;
    }
}
