#include "common.h"

extern s32 D_00536404;

void func_001AF238(void) {
    D_00536404 = (D_00536404 + 1) & 0xF;
}
