#include "common.h"

extern void (*D_0060DEC4)(s32);
extern s32 D_0060DEC8;
extern s32 D_004E0EE4;

void func_0036D898(void)
{
    if (D_0060DEC4 != 0 && D_004E0EE4 == 0) {
        D_0060DEC4(D_0060DEC8);
    }
}
