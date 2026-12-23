#include "common.h"

s32 DisableDmac(s32);
s32 RemoveDmacHandler(s32, s32);
extern s32 D_00615254;
extern s32 D_004E4CAC;

void sceSifExitCmd(void)
{
    DisableDmac(5);
    RemoveDmacHandler(5, D_00615254);
    D_004E4CAC = 0;
}
