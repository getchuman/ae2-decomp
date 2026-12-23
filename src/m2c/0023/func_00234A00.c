#include "common.h"
#include "m2c_macros.h"

void func_002349F0(s32, s32);

void func_00234A00(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x26E0) = 0;
    func_002349F0(arg0, 0x99);
}
