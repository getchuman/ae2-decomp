#include "common.h"
#include "globals/D_0053C050.h"

s32 cinema_bars_step(void) {
    u32 temp_v0;
    u32 var_v0;
    if (D_0053C050.unkC == 0) {
        return 0;
    }
    temp_v0 = D_0053C050.unkC + D_0053C050.unk10;
    D_0053C050.unkC = temp_v0;
    if ((D_0053C050.unk10 > 0) && (temp_v0 >= 0x79U)) {
        D_0053C050.unkC = 0x78U;
    }
    return D_0053C050.unkC;
}
