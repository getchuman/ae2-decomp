#include "common.h"
#include "m2c_macros.h"

s32 func_00345888(s128);
void func_00345CA0(s32);
extern s128 D_004F69F0[];

void func_0017A030(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00345888(D_004F69F0[0]);
    M2C_FIELD(arg0, s32 *, 0xD34) = temp_v0;
    func_00345CA0(temp_v0);
    M2C_FIELD(arg0, s32 *, 0x5B8) = 0;
}
