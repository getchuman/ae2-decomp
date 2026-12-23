#include "common.h"
#include "m2c_macros.h"

s32 func_00345888(s128);
void func_00345CA0(s32);
extern s128 D_004F4000[];

void func_00169098(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00345888(D_004F4000[0]);
    M2C_FIELD(arg0, s32 *, 0xC1C) = temp_v0;
    func_00345CA0(temp_v0);
}
