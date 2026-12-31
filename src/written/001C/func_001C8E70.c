#include "common.h"

void FlushCache(s32);

void func_001C8E70(void) {
    while (*(volatile u32 *)0x10009000 & 0x100) {
    }
    *(volatile u32 *)0x10009020 = 0;
    *(volatile u32 *)0x1000E010 = 2;
    FlushCache(0);
    *(volatile u32 *)0x10009000 = 0x145;
}
