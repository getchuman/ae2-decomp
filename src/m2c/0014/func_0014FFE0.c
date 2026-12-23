#include "common.h"
#include "m2c_macros.h"

void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
s32 func_001DA910(s32, s32);

s128 func_0014FFE0(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    func_001DA890(arg0, M2C_FIELD(temp_v0, s128 *, 0x310));
    func_001DA8A0(arg0, M2C_FIELD(temp_v0, s128 *, 0x2F0));
    return 0;
}
