#include "common.h"
#include "m2c_macros.h"

s32 func_00345888();
M2C_UNK func_00345CA0();
extern s128 D_004F69F0;

void func_0017A030(void *arg0) {
    s32 temp_v0;

    temp_v0 = func_00345888(D_004F69F0);
    M2C_FIELD(arg0, s32 *, 0xD34) = temp_v0;
    func_00345CA0(temp_v0);
    M2C_FIELD(arg0, s32 *, 0x5B8) = 0;
}
