#include "common.h"

void func_0036D898(void);
void sceSifAddCmdHandler(s32, s32, s32);
s32 DIntr(void);
s32 EIntr(void);
extern s32 D_004E0EE4[];
extern s32 D_004E0EFC[];

s32 func_0036D8D8(void) {
    D_004E0EE4[0] = 1;
    DIntr();
    sceSifAddCmdHandler(0x80000012, (s32) func_0036D898, 0);
    EIntr();
    D_004E0EE4[0] = 0;
    D_004E0EFC[0] = 1;
    return 1;
}
