#include "common.h"
#include "m2c_macros.h"

extern s32 D_003B20E4[];

void func_002212A0(s32 arg0) {
    if (D_003B20E4[0] != M2C_FIELD(arg0, s32 *, 0x30)) {
        M2C_FIELD(arg0, f32 *, 0x34) = 140.0f;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) D_003B20E4[0];
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) + 15.0f);
}
