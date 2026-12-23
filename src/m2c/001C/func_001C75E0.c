#include "common.h"

void func_001B9300(void);
s32 func_001B9358(void);
void func_001C7800(void);
extern s32 D_00534F30;
extern s32 D_005364D4;

void func_001C75E0(void) {
    if ((func_001B9358() == 3) && (D_00534F30 == 4)) {
        D_00534F30 = 5;
    }
    if (func_001B9358() == 4) {
        if (D_00534F30 >= 4) {
            func_001C7800();
        }
    } else if (D_005364D4 == 1) {
        func_001B9300();
        D_005364D4 = 2;
    }
}
