#include "common.h"
#include "m2c_macros.h"

s32 func_00345888(s128);
void func_00345CA0(s32);
extern s128 D_004F69C0;
extern s128 D_004F69D0;

void func_00179CE8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xD2C) = func_00345888(D_004F69C0);
    M2C_FIELD(arg0, s32 *, 0xD30) = func_00345888(D_004F69D0);
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0xD2C));
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0xD30));
}
