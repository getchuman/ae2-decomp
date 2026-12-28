#include "common.h"
#include "m2c_macros.h"

s32 func_0031CFD0(s128);
extern void *D_00535A80;
extern s32 D_00535C20;
extern void *D_00535C38;

s32 func_0031D1D0(s128 arg0) {
    int timer;
    if (M2C_FIELD(D_00535A80, int *, 0xC0))
        return 0;
    timer = M2C_FIELD(D_00535C38, int *, 0x54);
    D_00535C20 = timer ? D_00535C20 : 0;
    if (timer && !D_00535C20) {

        if (timer >= 6) {
            /* Matching device: marking ra and v0 clobbered before this call keeps both
               preceding branches non-likely and allows their delay slots to execute. */
            __asm__("" : : : "$31", "$2");
            if (!func_0031CFD0(arg0))
                D_00535C20 = 1;
        }
        return 0;
    }
    return func_0031CFD0(arg0);
}
