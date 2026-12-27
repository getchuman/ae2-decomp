#include "common.h"

s32 func_001927B0(s128, s32);
void func_00189398(s32);
extern s32 D_00536378;

void func_001928C0(s128 name) {
    /* Keep the lookup result in v1 while forming the next call argument. */
    register s32 item __asm__("$3") = func_001927B0(name, 0);
    D_00536378 = item;
    if (item) func_00189398(item + 0x10);
}
