#include "common.h"
#include "m2c_macros.h"

void func_001952C0(s128);
extern s32 D_003B20E4[];
extern s32 D_00534638;

void func_001956B0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_001952C0(*M2C_FIELD(arg0, s128 **, 8));
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    D_00534638 = D_003B20E4[0];
}
