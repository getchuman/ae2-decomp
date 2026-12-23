#include "common.h"
#include "m2c_macros.h"

extern void *D_00535C38;

void func_0031A760(void) {
    s32 var_a2;
    void *var_a1;
    M2C_MEMBER(D_00535C38, s32 *, 0x371C) = 4;
    M2C_MEMBER(D_00535C38, s32 *, 0x3720) = 4;
    M2C_MEMBER(D_00535C38, s32 *, 0x3724) = 4;
    M2C_MEMBER(D_00535C38, s32 *, 0x3728) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x3764) = M2C_MEMBER(D_00535C38, s32 *, 0x3760) = M2C_MEMBER(D_00535C38, s32 *, 0x375C) = 7;
    M2C_MEMBER(D_00535C38, s32 *, 0x3768) = 0;
    for (var_a2 = 0; var_a2 < 2; var_a2++) {
        ((struct { u8 h[0x3714]; struct { s32 b; u8 c[0x3c]; } e[1]; } *) (D_00535C38))->e[var_a2].b = 1;
        ((struct { u8 h[0x3718]; struct { s32 b; u8 c[0x3c]; } e[1]; } *) (D_00535C38))->e[var_a2].b = 0;
    }
    return;
}
