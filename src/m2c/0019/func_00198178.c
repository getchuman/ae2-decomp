#include "common.h"

typedef struct { u8 p0[0xC]; u32 fC; s32 f10; } T0053C050;
extern T0053C050 D_0053C050;

s32 func_00198178(void) {
    u32 temp_v0;
    u32 var_v0;
    if (D_0053C050.fC == 0) {
        return 0;
    }
    temp_v0 = D_0053C050.fC + D_0053C050.f10;
    D_0053C050.fC = temp_v0;
    if ((D_0053C050.f10 > 0) && (temp_v0 >= 0x79U)) {
        D_0053C050.fC = 0x78U;
    }
    return D_0053C050.fC;
}
