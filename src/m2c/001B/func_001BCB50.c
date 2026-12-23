#include "common.h"

void func_001892B8(void);
s32 func_001A4D08(void);
void func_001A53B8(s32);
extern s32 D_00534EF8;

void func_001BCB50(void) {
    if ((D_00534EF8 != 1) && (func_001A4D08() == 0)) {
        func_001892B8();
        func_001A53B8(7);
        D_00534EF8 = 1;
    }
}
