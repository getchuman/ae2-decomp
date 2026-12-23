#include "common.h"
#include "m2c_macros.h"

s128 func_001A41B0(s32);
extern M2C_UNK D_004FAF74[];
typedef struct { u8 p0[0x40]; s128 f40; s32 f50; } T0053EE00;
extern T0053EE00 D_0053EE00;

void func_001B2C78(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = *(s32 *)((void *)D_004FAF74 + (((arg0 * 2) + arg1) * 8));
    if (temp_v0 != 0) {
        D_0053EE00.f40 = func_001A41B0(temp_v0);
    } else {
        D_0053EE00.f40 = 0;
    }
    D_0053EE00.f50 = 0;
}
