#include "common.h"

extern volatile s32 D_004E0F14;
extern volatile s32 D_004E0F18;
extern volatile s32 D_004E0EF0;
extern volatile s32 D_004E0EE8;
extern volatile s32 D_004E0EE0;
extern volatile s32 D_004E0ED4;
extern void * volatile D_0060DEC0;
s32 iSignalSema(s32);

void _sceCd_cd_callback(s32 *arg0)
{
    D_004E0F14 = *arg0;
    D_004E0F18 = D_004E0F14;
    if (D_004E0F14 == 11) {
        D_004E0F14 = 0;
        D_004E0EF0 = 0;
        return;
    }
    iSignalSema(D_004E0EE8);
    if (D_004E0ED4 != 0 && D_0060DEC0 != 0) {
        iSignalSema(D_004E0EE0);
    } else {
        D_004E0EF0 = 0;
    }
    D_004E0F14 = 0;
}
