#include "common.h"

void func_001B82B8(s32);
void func_001B8488(s32);
extern s8 D_003B20B1[];

void func_0019E2F8(void) {
    if (D_003B20B1[0] != 0) {
        func_001B8488(1);
        func_001B82B8(1);
    }
}
