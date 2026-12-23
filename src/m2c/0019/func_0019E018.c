#include "common.h"

s32 func_001B7D38(s32);
s32 func_001B7D60(s32, s32);
s32 func_001B8390(s32, s32, s32);
void func_001B85E0(s32, s32);
s32 func_001B8640(s32);
extern s8 D_003B20B1[];

void func_0019E018(void) {
    if ((func_001B7D38(0) == 0) && (D_003B20B1[0] != 0)) {
        func_001B7D60(0, 1);
        func_001B7D60(1, 1);
        func_001B7D60(2, 1);
    }
    if (func_001B8640(0) == 0) {
        func_001B8390(0, 0x35, 0);
        func_001B85E0(0, 1);
    }
}
