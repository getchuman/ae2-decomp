#include "common.h"

void func_001A3BC0(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536524;

void func_001D7870(void) {
    if (D_00536524 != 0) {
        func_001A3BC0(D_00536524, D_0053479C);
        D_00536524 = 0;
    }
}
