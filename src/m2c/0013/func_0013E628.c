#include "common.h"
#include "m2c_macros.h"

void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);

void func_0013E628(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        return;
    }
    func_001DA890(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x40));
    func_001DA8A0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x50));
}
